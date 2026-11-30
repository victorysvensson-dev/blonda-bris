// BLONDA BRIS – den hemliga patchen SPEKTRUM: wavetable-synten SPEKTRUM. Hela skärmen är tabellen: vågformerna
// (ramarna) står bakom varandra i blått, som en rad glasskivor som går in i djupet, och ett ljusare streck går genom
// vågorna där tonen ligger i tabellen just nu. Strecket glider när höljet, LFO:n, hjulet eller slide flyttar läget, och
// lyser upp när en ton slås an. Ramarna räknas ur tabellernas deltoner (data.js: spektrum.ramar, samma formler som
// ljudet i blonda-motor), så det som syns är det som låter.
// Hela skärmen (panelerna ovanpå), som ANALOG. Ett lager, i full upplösning (tunna streck blir suddiga i halv). Ritas bara om när något har ändrats.
"use strict";
const Spektrum = (() => {
  const N = 192;   // punkter per våg
  // data: { tabeller: [namn], ramar: [tabell][ram][delton] } – hamta: () => { tab, pos } just nu
  function create(parent, data, hamta) {
    const cv = document.createElement("canvas");
    cv.className = "himmel"; cv.id = "spektrum";
    parent.prepend(cv);
    const c = cv.getContext("2d");
    let natt = null, aktiv = false, w = 0, h = 0, dpr = 1, tab = -1, vagor = null, pos = -1, posMal = 0, ljus = 0, ritad = 0, nyckel = "";
    const NR = data.ramar[0].length;
    // en tabells vågformer: varje ram som en period, summan av deltonerna (alla i sinusfas, som i ljudet), sedan
    // skalad så att tabellens största utslag fyller höjden
    function bygg(t) {
      const ramar = data.ramar[t], ut = [];
      let mx = 1e-6;
      for (let j = 0; j < NR; j++) {
        const a = ramar[j], v = new Float32Array(N);
        for (let i = 0; i < N; i++) {
          const x = (2 * Math.PI * i) / (N - 1); let s = 0;
          for (let k = 0; k < a.length; k++) if (a[k] > 0) s += a[k] * Math.sin((k + 1) * x);
          v[i] = s; mx = Math.max(mx, Math.abs(s));
        }
        ut.push(v);
      }
      for (const v of ut) for (let i = 0; i < N; i++) v[i] /= mx;
      return ut;
    }
    function storlek() {
      dpr = Math.min(2, window.devicePixelRatio || 1);
      const nw = Math.max(2, Math.round(innerWidth * dpr)), nh = Math.max(2, Math.round(innerHeight * dpr));
      if (nw === w && nh === h) return false;
      w = cv.width = nw; h = cv.height = nh; nyckel = "";
      return true;
    }
    // tabellens ruta: mitt på skärmen, ramarna går snett uppåt höger in i djupet
    function geo() {
      // hela skärmen, som ANALOG: panelerna ligger ovanpå. Ramarna går från nere till vänster upp åt höger in i djupet.
      const smal = w < h;
      const bw = w * (smal ? 0.7 : 0.7), dx = w * (smal ? 0.22 : 0.22), dy = h * (smal ? 0.28 : 0.4);
      const x0 = (w - bw - dx) / 2, amp = h * (smal ? 0.06 : 0.11);
      const y0 = h * (smal ? 0.58 : 0.69);   // den främre ramens mittlinje
      return { bw, dx, dy, x0, y0, amp };
    }
    // ram f (0 = främst, NR - 1 = längst in; kan vara mellan två ramar): vågens punkter på skärmen
    function punkter(f, G) {
      const j0 = Math.max(0, Math.min(NR - 1, Math.floor(f))), j1 = Math.min(NR - 1, j0 + 1), t = f - j0;
      const a = vagor[j0], b = vagor[j1], q = f / (NR - 1);
      const ox = G.x0 + G.dx * q, oy = G.y0 - G.dy * q, sk = 1 - 0.18 * q;   // längre in: lite mindre
      const p = new Float32Array(N * 2);
      for (let i = 0; i < N; i++) {
        const v = a[i] + (b[i] - a[i]) * t;
        p[2 * i] = ox + (G.bw * sk * i) / (N - 1); p[2 * i + 1] = oy - v * G.amp * sk;
      }
      return { p, oy, q };
    }
    function vag(P, G, fyll, linje, bredd, glod) {
      const { p, oy } = P;
      c.beginPath(); c.moveTo(p[0], p[1]);
      for (let i = 1; i < N; i++) c.lineTo(p[2 * i], p[2 * i + 1]);
      if (fyll) {   // täcker ramarna bakom (glasskivan), ned till en bit under mittlinjen
        c.lineTo(p[2 * N - 2], oy + G.amp * 1.05); c.lineTo(p[0], oy + G.amp * 1.05); c.closePath();
        c.fillStyle = fyll; c.fill();
        c.beginPath(); c.moveTo(p[0], p[1]); for (let i = 1; i < N; i++) c.lineTo(p[2 * i], p[2 * i + 1]);
      }
      c.lineWidth = bredd; c.strokeStyle = linje;
      if (glod) { c.shadowColor = glod; c.shadowBlur = 14 * dpr; }
      c.stroke(); c.shadowBlur = 0;
    }
    function rita() {
      storlek();
      const nu = hamta ? hamta() : { tab: 0, pos: 0 };
      const t = Math.max(0, Math.min(data.ramar.length - 1, Math.round(nu.tab || 0)));
      if (t !== tab) { tab = t; vagor = bygg(t); }
      posMal = Math.max(0, Math.min(1, nu.pos || 0));
      pos = pos < 0 ? posMal : pos + (posMal - pos) * 0.35;   // strecket glider mjukt (mätarna kommer i klumpar)
      ljus = Math.max(0, ljus - 0.03);
      const k = `${w}x${h}|${tab}|${pos.toFixed(4)}|${ljus.toFixed(3)}`;
      if (k === nyckel) return;
      nyckel = k;
      // natten bakom: djupblått, ljusare mitt i
      const bg = c.createRadialGradient(w / 2, h * 0.46, 0, w / 2, h * 0.46, Math.max(w, h) * 0.75);
      bg.addColorStop(0, "#0b1c3d"); bg.addColorStop(0.55, "#06112a"); bg.addColorStop(1, "#020714");
      c.fillStyle = bg; c.fillRect(0, 0, w, h);
      natt = bg;
      const G = geo(), f = pos * (NR - 1);
      let strecket = false;
      const ljusStreck = () => {
        const P = punkter(f, G), a = 0.75 + 0.25 * ljus;
        vag(P, G, natt, `rgba(200,228,255,${a})`, Math.max(1.6, 2.3 * dpr), `rgba(120,190,255,${0.55 + 0.4 * ljus})`);
        strecket = true;
      };
      // bakifrån och fram, så att de främre ramarna täcker de bakre
      for (let j = NR - 1; j >= 0; j--) {
        if (!strecket && j < f) ljusStreck();
        const P = punkter(j, G), nara = Math.max(0, 1 - Math.abs(j - f) / 3);   // ramarna nära strecket lyser lite
        const djup = 1 - P.q * 0.6;
        const r = Math.round(40 + 50 * nara), g = Math.round(110 + 60 * nara), b = 255;
        vag(P, G, natt, `rgba(${r},${g},${b},${(0.32 + 0.4 * nara) * djup + 0.08})`, Math.max(1, 1.1 * dpr), null);
      }
      if (!strecket) ljusStreck();
      // tabellens namn och läget, svagt ovanför
      c.font = `${Math.round(11 * dpr)}px "BLONDA Mono", monospace`; c.textAlign = "center";
      c.fillStyle = `rgba(150,195,255,${0.45 + 0.35 * ljus})`;
      const namn = (data.tabeller[tab] || "").toUpperCase();
      c.fillText(`WAVETABLE ${String(tab + 1).padStart(2, "0")}  ·  ${namn}  ·  POS ${String(Math.round(pos * 100)).padStart(3, " ")}`, w / 2, Math.max(h * 0.13, G.y0 - G.dy - G.amp * 1.3));
      c.textAlign = "start";
      ritad++;
    }
    return {
      visa(pa) { aktiv = !!pa; cv.style.display = aktiv ? "block" : "none"; if (aktiv) { w = 0; nyckel = ""; storlek(); } },
      anslag() { ljus = 1; },   // en ton: strecket lyser upp
      tick() { if (aktiv) rita(); },
      // tester: vilken tabell och vilket läge som ritas, och hur många gånger bilden ritats
      matt() { rita(); return { tab, pos, ljus, ritad, ramar: NR }; },
      klar() { return true; },
    };
  }
  return { create };
})();
