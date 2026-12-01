"""App Store Connect API för CI (TestFlight). Nyckeln kommer från miljön: K = nyckel-id, I = issuer-id, P = .p8-texten
(eller filen $RUNNER_TEMP/asc.p8). Samma sätt som SEQ.3 (blonda-seq-app, tools/asc.py), men BRIS har två delar
(appen och AUv3-tillägget) och får därför två App Store-profiler.

  python3 tools/asc.py check [paket-id]          vad nyckeln ser (appar, certifikat, paket-id, profiler)
  python3 tools/asc.py setup <mapp> <paket-id>   nytt distributionscertifikat + profiler för appen och <paket-id>.<x>AUv3
  python3 tools/asc.py cleanup <mapp>            tar bort körningens profiler och återkallar certifikatet
"""
import base64
import json
import os
import subprocess
import sys
import time

import jwt
import requests


def nyckel():
    f = os.path.join(os.environ.get("RUNNER_TEMP", "/tmp"), "asc.p8")
    return open(f).read() if os.path.exists(f) else os.environ["P"]


def tok():
    t = int(time.time())
    return jwt.encode({"iss": os.environ["I"], "iat": t, "exp": t + 1100, "aud": "appstoreconnect-v1"},
                      nyckel(), algorithm="ES256", headers={"kid": os.environ["K"], "typ": "JWT"})


def api(metod, vag, kropp=None):
    r = requests.request(metod, "https://api.appstoreconnect.apple.com" + vag,
                         headers={"Authorization": "Bearer " + tok(), "Content-Type": "application/json"},
                         data=json.dumps(kropp) if kropp else None, timeout=60)
    return r.status_code, (r.json() if r.content else {})


def paket_id(ident):
    s, j = api("GET", "/v1/bundleIds?filter[identifier]=" + ident + "&limit=200")
    if s >= 300:
        sys.exit("paket-id %s: %s %s" % (ident, s, j.get("errors")))
    for d in j.get("data", []):
        if d["attributes"]["identifier"] == ident:
            return d["id"]
    sys.exit("paket-id %s finns inte i utvecklarkontot" % ident)


def tillagg(app):
    """AUv3-tilläggets paket-id, som JUCE gör det: se.blonda.bris -> se.blonda.bris.brisAUv3."""
    return app + "." + app.split(".")[-1] + "AUv3"


cmd = sys.argv[1]
if cmd == "check":
    app = sys.argv[2] if len(sys.argv) > 2 else "se.blonda.bris"
    for p in ["/v1/apps?fields[apps]=bundleId",
              "/v1/certificates?fields[certificates]=certificateType,displayName,expirationDate",
              "/v1/bundleIds?filter[identifier]=%s,%s" % (app, tillagg(app)),
              "/v1/profiles?fields[profiles]=name,profileType,profileState"]:
        s, j = api("GET", p)
        print(p, s, json.dumps([d.get("attributes") for d in j.get("data", [])]) if s == 200 else json.dumps(j.get("errors"))[:400])

elif cmd == "setup":
    ut, app = sys.argv[2], sys.argv[3]
    os.makedirs(ut, exist_ok=True)
    ids = {"profiler": []}

    def spara():
        json.dump(ids, open(os.path.join(ut, "ids.json"), "w"))

    # ett nytt distributionscertifikat (nyckeln görs här) som bara gäller den här körningen
    subprocess.run(f"openssl req -new -newkey rsa:2048 -nodes -keyout {ut}/key.pem -out {ut}/c.csr -subj '/CN=BRIS CI/C=SE' 2>/dev/null",
                   shell=True, check=True)
    s, j = api("POST", "/v1/certificates", {"data": {"type": "certificates", "attributes": {
        "certificateType": "DISTRIBUTION", "csrContent": open(f"{ut}/c.csr").read()}}})
    if s >= 300:
        sys.exit("certifikat: %s %s" % (s, j.get("errors")))
    ids["cert"] = j["data"]["id"]
    spara()
    open(f"{ut}/cert.der", "wb").write(base64.b64decode(j["data"]["attributes"]["certificateContent"]))
    # en App Store-profil för appen och en för AUv3-tillägget
    stampel = int(time.time())
    for del_, ident in (("app", app), ("auv3", tillagg(app))):
        namn = "BRIS CI %s %d" % (del_, stampel)
        s, j = api("POST", "/v1/profiles", {"data": {"type": "profiles", "attributes": {"name": namn, "profileType": "IOS_APP_STORE"},
                   "relationships": {"bundleId": {"data": {"type": "bundleIds", "id": paket_id(ident)}},
                                     "certificates": {"data": [{"type": "certificates", "id": ids["cert"]}]}}}})
        if s >= 300:
            sys.exit("profil %s: %s %s" % (ident, s, j.get("errors")))
        a = j["data"]["attributes"]
        open(f"{ut}/{del_}.mobileprovision", "wb").write(base64.b64decode(a["profileContent"]))
        ids["profiler"].append({"del": del_, "ident": ident, "id": j["data"]["id"], "namn": namn, "uuid": a["uuid"]})
        spara()
    print("certifikat", ids["cert"], "profiler", ", ".join(p["namn"] for p in ids["profiler"]))

elif cmd == "cleanup":
    try:
        ids = json.load(open(os.path.join(sys.argv[2], "ids.json")))
    except Exception:
        sys.exit(0)
    for p in ids.get("profiler", []):
        print("tar bort profil", p["namn"], api("DELETE", "/v1/profiles/" + p["id"])[0])
    if ids.get("cert"):
        print("återkallar certifikat", api("DELETE", "/v1/certificates/" + ids["cert"])[0])
