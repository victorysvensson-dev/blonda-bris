// BLONDA BRIS – Advanced MOD: modulationsmatrisen som kablar. Källorna (LFO 1, LFO 2, höljena, spelet) till vänster,
// målen (CUTOFF, RESONANCE) till höger. Dra från en källa till ett mål = en ny kabel (den första lediga av åtta).
// Kabelns handtag mitt på: dra upp/ner = mängd (-100..+100), dubbeltryck = ta bort. Prickarna som rör sig längs kabeln
// följer källan (snabbt när LFO:n går fort, ljust när höljet är öppet), så att man ser vad som modulerar vad.
// Tryck på en källa (utan att dra) = ställ den till vänster. Ritas i full upplösning, bara när panelen syns.
"use strict";
const Patch = (() => {
  // api: { v: (id) => värde, set: (id, värde, start/slut) , m: () => mätarna, farg: () => [r,g,b], kallor, mal }
  function create(parent, api) {
    const cv = document.createElement("canvas");
    cv.id = "patch"; cv.setAttribute("aria-label", "Modulationskablar");
    parent.append(cv);
    const c = cv.getContext("2d");
    const hand = {};   // handtagens lägen per kabel (k -> [x, y]), satta när kablarna ritas
    let aktiv = false, w = 0, h = 0, dpr = 1, drag = null, senastTryck = { t: 0, k: -1 }, t0 = performance.now(), l2fas = 0, l1fas = 0;
    const KALLOR = api.kallor.slice(1), MAL = api.mal.slice(1);   // utan OFF
    const slots = () => { const ut = []; for (let k = 1; k <= 8; k++) ut.push({ k, s: api.v(`m${k}s`) | 0, d: api.v(`m${k}d`) | 0, a: +api.v(`m${k}a`) || 0 }); return ut; };
    function storlek() {
      dpr = Math.min(2, window.devicePixelRatio || 1);
      const r = cv.getBoundingClientRect();
      const nw = Math.max(2, Math.round(r.width * dpr)), nh = Math.max(2, Math.round(r.height * dpr));
      if (nw !== w || nh !== h) { w = cv.width = nw; h = cv.height = nh; }
    }
    // nodernas lägen (i bildpunkter på duken)
    function noder() {
      const top = h * 0.1, bot = h * 0.9, n = KALLOR.length;
      // källorna till vänster och målen till höger, så att deras namn alltid får plats på duken (smala fönster)
      c.font = `${Math.round(9.5 * dpr)}px "BLONDA Mono", monospace`;
      const bredast = (l) => Math.max(0, ...l.map((t) => c.measureText(t).width));
      const xs = Math.min(w * 0.4, Math.max(w * 0.16, bredast(KALLOR) + 22 * dpr)), xm = Math.max(w * 0.6, Math.min(w * 0.84, w - bredast(MAL) - 24 * dpr));
      const src = KALLOR.map((namn, i) => ({ namn, i: i + 1, x: xs, y: top + ((bot - top) * (i + 0.5)) / n }));
      const m = MAL.length, mt = top + (bot - top) * 0.06, mb = bot - (bot - top) * 0.06;   // målen jämnt över höjden
      const dst = MAL.map((namn, i) => ({ namn, i: i + 1, x: xm, y: m > 1 ? mt + ((mb - mt) * i) / (m - 1) : h / 2 }));
      const steg = Math.min((bot - top) / n, m > 1 ? (mb - mt) / (m - 1) : h) / dpr;   // avståndet mellan noderna (CSS-punkter)
      return { src, dst, r: Math.max(4, Math.min(9, h / 60 / dpr, steg * 0.3)) };
    }
    const bez = (a, b) => { const mx = (a.x + b.x) / 2; return [a.x, a.y, mx, a.y, mx, b.y, b.x, b.y]; };
    const punkt = (p, t) => { const u = 1 - t; return [u * u * u * p[0] + 3 * u * u * t * p[2] + 3 * u * t * t * p[4] + t * t * t * p[6],
      u * u * u * p[1] + 3 * u * u * t * p[3] + 3 * u * t * t * p[5] + t * t * t * p[7]]; };
    // källans värde just nu (ungefär, för bilden): LFO 1 ur mätaren, LFO 2 räknad här, höljena ur mätaren
    function kallVarde(i, m) {
      const v = api.v;
      if (i === 1) return m.lfo || 0;
      if (i === 2) { const ph = l2fas % 1, wv = v("l2wave") | 0;
        return [Math.sin(2 * Math.PI * ph), 1 - 4 * Math.abs(ph - 0.5), 2 * ph - 1, 1 - 2 * ph, ph < 0.5 ? 1 : -1, Math.sin(Math.floor(l2fas) * 12.9898) % 1][wv] || 0; }
      if (i >= 3 && i <= 5) return m.env || 0;
      if (i === 6) return m.mask ? 0.8 : 0;
      if (i === 7) return m.glid || 0;
      if (i === 9) return 0.3;
      if (i === 10) return m.mask ? 0.5 : 0;
      return 0;
    }
    function rita() {
      storlek();
      const m = api.m(), rgb = api.farg(), now = performance.now(), dt = Math.min(0.1, (now - t0) / 1000); t0 = now;
      l2fas += dt * 0.1 * Math.pow(1000, +api.v("l2rate") || 0);
      l1fas += dt * 0.1 * Math.pow(1000, +api.v("lrate") || 0);
      const N = noder(), S = slots(), farg = (a) => `rgba(${rgb},${a})`;   // rgb = "r,g,b" (som tangenterna)
      c.clearRect(0, 0, w, h);
      for (const k in hand) delete hand[k];
      c.font = `${Math.round(9.5 * dpr)}px "BLONDA Mono", monospace`; c.textBaseline = "middle";
      // kablarna: tjockare ju större mängd, streckade när den är negativ, prickar som rör sig längs dem
      for (const sl of S) {
        if (sl.s < 1 || sl.d < 1) continue;
        const a = N.src[sl.s - 1], b = N.dst[sl.d - 1]; if (!a || !b) continue;
        const p = bez(a, b), mag = Math.abs(sl.a);
        c.lineWidth = (1 + 2.6 * mag) * dpr; c.strokeStyle = farg(0.25 + 0.55 * mag);
        c.setLineDash(sl.a < 0 ? [5 * dpr, 4 * dpr] : []);
        c.beginPath(); c.moveTo(p[0], p[1]); c.bezierCurveTo(p[2], p[3], p[4], p[5], p[6], p[7]); c.stroke();
        c.setLineDash([]);
        const kv = Math.abs(kallVarde(sl.s, m)), fart = sl.s === 1 ? l1fas : sl.s === 2 ? l2fas : now / 1400;
        for (let j = 0; j < 4; j++) {
          const tt = ((fart * 0.6 + j / 4) % 1 + 1) % 1, [x, y] = punkt(p, sl.a < 0 ? 1 - tt : tt);
          c.fillStyle = farg(0.25 + 0.7 * kv * mag); c.beginPath(); c.arc(x, y, (1.6 + 2 * kv) * dpr, 0, Math.PI * 2); c.fill();
        }
        // handtaget mitt på, med mängden
        const [hx, hy] = punkt(p, 0.5); hand[sl.k] = [hx, hy];
        c.fillStyle = farg(1); c.beginPath(); c.arc(hx, hy, 11 * dpr, 0, Math.PI * 2); c.fill();
        c.fillStyle = "#fff"; c.textAlign = "center";
        c.fillText((sl.a > 0 ? "+" : "") + Math.round(sl.a * 100), hx, hy + 0.5);
      }
      // kabeln man drar just nu
      if (drag && drag.typ === "ny") {
        const a = N.src[drag.s - 1];
        const p = bez(a, { x: drag.x, y: drag.y });
        c.lineWidth = 2 * dpr; c.strokeStyle = farg(0.7); c.setLineDash([4 * dpr, 4 * dpr]);
        c.beginPath(); c.moveTo(p[0], p[1]); c.bezierCurveTo(p[2], p[3], p[4], p[5], p[6], p[7]); c.stroke(); c.setLineDash([]);
      }
      // källorna: en prick, namnet och ett litet utslag som visar källan just nu
      for (const s of N.src) {
        const kopplad = S.some((sl) => sl.s === s.i && sl.d > 0), kv = kallVarde(s.i, m);
        c.fillStyle = farg(kopplad ? 1 : 0.35); c.beginPath(); c.arc(s.x, s.y, N.r * dpr * 0.75, 0, Math.PI * 2); c.fill();
        if (api.vald && api.vald() === s.i) { c.strokeStyle = farg(0.9); c.lineWidth = 1.3 * dpr; c.beginPath(); c.arc(s.x, s.y, N.r * dpr * 1.35, 0, Math.PI * 2); c.stroke(); }
        c.textAlign = "right"; c.fillStyle = kopplad ? farg(1) : "rgba(120,110,120,0.85)";
        c.fillText(s.namn, s.x - 14 * dpr, s.y);
        c.fillStyle = farg(0.5); c.fillRect(s.x + 12 * dpr, s.y - 1 * dpr, 18 * dpr * Math.min(1, Math.abs(kv)), 2 * dpr);
      }
      // målen: en ring, namnet och summan av kablarna dit
      for (const d of N.dst) {
        const sum = S.filter((sl) => sl.d === d.i && sl.s > 0).reduce((x, sl) => x + sl.a, 0);
        c.strokeStyle = farg(0.9); c.lineWidth = 1.5 * dpr; c.beginPath(); c.arc(d.x, d.y, N.r * dpr * 1.25, 0, Math.PI * 2); c.stroke();
        if (sum) { c.fillStyle = farg(Math.min(1, 0.3 + Math.abs(sum))); c.beginPath(); c.arc(d.x, d.y, N.r * dpr * 0.8, 0, Math.PI * 2); c.fill(); }
        c.textAlign = "left"; c.fillStyle = farg(1); c.fillText(d.namn, d.x + 16 * dpr, d.y);
      }
    }
    // ---------------------------------------------------------------- dra och tryck
    const pos = (e) => { const r = cv.getBoundingClientRect(); return { x: (e.clientX - r.left) * dpr, y: (e.clientY - r.top) * dpr }; };
    const nara = (p, q, rad) => Math.hypot(p.x - q.x, p.y - q.y) < rad * dpr;
    cv.addEventListener("pointerdown", (e) => {
      const p = pos(e), N = noder(), S = slots();
      // ett handtag: dubbeltryck tar bort kabeln, annars dra för mängden
      for (const sl of S) {
        const hp = hand[sl.k];
        if (sl.s < 1 || sl.d < 1 || !hp) continue;
        if (!nara(p, { x: hp[0], y: hp[1] }, 16)) continue;
        e.preventDefault(); cv.setPointerCapture(e.pointerId);
        const nu = performance.now();
        if (senastTryck.k === sl.k && nu - senastTryck.t < 380) { taBort(sl.k); senastTryck = { t: 0, k: -1 }; return; }
        senastTryck = { t: nu, k: sl.k };
        drag = { typ: "mangd", k: sl.k, y0: p.y, a0: sl.a }; api.set(`m${sl.k}a`, sl.a, "start"); return;
      }
      for (const s of N.src) if (nara(p, s, 22)) { e.preventDefault(); cv.setPointerCapture(e.pointerId); drag = { typ: "ny", s: s.i, x: p.x, y: p.y, x0: p.x, y0: p.y }; return; }
    });
    cv.addEventListener("pointermove", (e) => {
      if (!drag) return;
      const p = pos(e);
      if (drag.typ === "ny") { drag.x = p.x; drag.y = p.y; }
      else { const a = Math.max(-1, Math.min(1, drag.a0 - (p.y - drag.y0) / (140 * dpr))); api.set(`m${drag.k}a`, Math.round(a * 100) / 100, "drag"); }
    });
    const slut = (e) => {
      if (!drag) return;
      const p = pos(e), d0 = drag; drag = null;
      if (d0.typ === "mangd") { api.set(`m${d0.k}a`, +api.v(`m${d0.k}a`), "slut"); return; }
      const mal = noder().dst.find((d) => nara(p, d, 30));
      if (mal) koppla(d0.s, mal.i);
      else if (Math.hypot(p.x - d0.x0, p.y - d0.y0) < 6 * dpr && api.valj) api.valj(d0.s);   // tryck utan att dra: ställ källan till vänster
    };
    cv.addEventListener("pointerup", slut); cv.addEventListener("pointercancel", () => { drag = null; });
    // en ny kabel i den första lediga platsen (samma källa och mål igen: den befintliga får mängd 50)
    function koppla(s, d) {
      const S = slots();
      const finns = S.find((sl) => sl.s === s && sl.d === d);
      const k = finns ? finns.k : (S.find((sl) => sl.s < 1 || sl.d < 1) || {}).k;
      if (!k) return false;
      api.set(`m${k}s`, s, "en"); api.set(`m${k}d`, d, "en"); if (!finns) api.set(`m${k}a`, 0.5, "en");
      return true;
    }
    function taBort(k) { api.set(`m${k}s`, 0, "en"); api.set(`m${k}d`, 0, "en"); api.set(`m${k}a`, 0, "en"); }
    return {
      visa(pa) { aktiv = !!pa; cv.style.display = aktiv ? "block" : "none"; if (aktiv) { w = 0; rita(); } },
      tick() { if (aktiv) rita(); },
      // tester: nodernas lägen i sidans koordinater, och att koppla/ta bort utan att dra
      punkt(typ, i) { const N = noder(), r = cv.getBoundingClientRect(), n = (typ === "kalla" ? N.src : N.dst)[i - 1];
        return n ? [r.left + n.x / dpr, r.top + n.y / dpr] : null; },
      handtag(k) { rita(); const hp = hand[k], r = cv.getBoundingClientRect(); return hp ? [r.left + hp[0] / dpr, r.top + hp[1] / dpr] : null; },
      koppla, taBort,
    };
  }
  return { create };
})();
