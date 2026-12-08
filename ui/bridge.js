// BLONDA BRIS – bryggan mellan gränssnittet och ljudet.
//  * I pluggen/appen (JUCE): meddelanden till och från C++ via window.__JUCE__.backend.
//  * På webben: ljudkärnan som WebAssembly i en AudioWorklet (worklet.js + bris.wasm).
// Gränssnittet (app.js) pratar bara med Bridge.send(...) och Bridge.on.*.
"use strict";

const Bridge = (() => {
  const D = window.BRIS_DATA;
  const idx = {};
  D.params.forEach((p, i) => (idx[p.id] = i));
  const on = { state: null, params: null, meters: null, preset: null, info: null, devs: null, midi: null, op1: null };
  const juce = !!(window.__JUCE__ && window.__JUCE__.backend);

  // ------------------------------------------------------------------ JUCE
  if (juce) {
    const be = window.__JUCE__.backend;
    be.addEventListener("bris", (m) => {
      if (!m || !m.t) return;
      if (m.t === "state") on.state && on.state(m);
      else if (m.t === "params") on.params && on.params(m.v);
      else if (m.t === "preset") on.preset && on.preset(m.i);
      else if (m.t === "m") on.meters && on.meters(m);
      else if (m.t === "info") on.info && on.info(m);
      else if (m.t === "devs") on.devs && on.devs(m);
      else if (m.t === "midi") on.midi && on.midi(m);   // MIDI learn / OP-1: händelser till gränssnittet
      else if (m.t === "op1") on.op1 && on.op1(!!m.on);
    });
    return {
      mode: "juce", on,
      send(m) { be.emitEvent("bris", m); },
      start() { be.emitEvent("bris", { t: "hello" }); },
      needsGesture: false,
    };
  }

  // ------------------------------------------------------------------ webben
  const SPAR = "blonda-bris-v1";
  let ctx = null, node = null, calc = null, wasmBytes = null;
  let st = null;            // gränssnittets tillstånd som sparas
  const pending = [];       // meddelanden innan ljudet startat
  let saveT = 0;

  const vals = () => { const o = {}; D.params.forEach((p) => (o[p.id] = st.params[p.id] ?? p.def)); return o; };
  function save() {
    clearTimeout(saveT);
    saveT = setTimeout(() => { try { localStorage.setItem(SPAR, JSON.stringify(st)); } catch (e) { /* privat läge */ } }, 400);
  }
  function egna() { try { const v = JSON.parse(localStorage.getItem(SPAR + "-egna") || "[]"); return Array.isArray(v) ? v : []; } catch (e) { return []; } }
  function post(m) { if (node) node.port.postMessage(m); else pending.push(m); }
  function postAllParams() { D.params.forEach((p, i) => post({ t: "param", i, v: st.params[p.id] ?? p.def })); }

  function presetValues(i) {
    const e = calc.exports;
    D.params.forEach((p, k) => e.bris_set_param(k, st.params[p.id] ?? p.def));
    e.bris_load_preset(i);
    const o = {};
    D.params.forEach((p, k) => (o[p.id] = e.bris_get_param(k)));
    return o;
  }

  async function load() {
    const r = await fetch("bris.wasm");
    wasmBytes = await r.arrayBuffer();
    const noop = () => 0;
    const { instance } = await WebAssembly.instantiate(wasmBytes, { wasi_snapshot_preview1: { fd_close: noop, fd_seek: noop, fd_write: noop } });
    calc = instance; calc.exports._initialize(); calc.exports.bris_init(48000);
  }

  async function startAudio() {
    if (ctx) { if (ctx.state !== "running") await ctx.resume(); return; }
    ctx = new (window.AudioContext || window.webkitAudioContext)({ latencyHint: "interactive" });
    const p = ctx.resume();   // måste ske i själva trycket (iOS)
    await ctx.audioWorklet.addModule("worklet.js");
    node = new AudioWorkletNode(ctx, "bris", { numberOfInputs: 0, numberOfOutputs: 1, outputChannelCount: [2], processorOptions: { wasm: wasmBytes, sr: ctx.sampleRate } });
    node.connect(ctx.destination);
    node.port.onmessage = (ev) => { const m = ev.data; if (m.t === "m") on.meters && on.meters(m); };
    postAllParams();
    pending.splice(0).forEach((m) => node.port.postMessage(m));
    await p;
    midi();
    // apparatens ljud (knappar, lucka, band, knappsatsens klick, fel och rätt kod): avkodas här och skickas till kärnan
    ["knapp", "kort", "rec", "upp", "lucka", "in", "klick0", "klick1", "klick2", "klick3", "klick4", "klick5", "klick6", "klick7",
     "fel0", "fel1", "ratt"].forEach(async (n, i) => {
      try {
        const b = await ctx.decodeAudioData(await (await fetch(`ljud/bris_${n}.wav`)).arrayBuffer());
        const d = new Float32Array(b.getChannelData(0));
        node.port.postMessage({ t: "sfxdata", i, d, sr: b.sampleRate }, [d.buffer]);
      } catch (e) { /* utan ljudet: knapparna är tysta */ }
    });
  }

  // MIDI learn och OP-1 field: samma logik som core/midistyr.h i pluggen (håll dem lika). Kopplingarna sparas i
  // webbläsaren, gemensamma för alla ljud. CC som styr ratter sätts här (som om man vridit i gränssnittet); OP-1:s
  // ockra och orange ratt, pressarna och en inlärd CC går till gränssnittet (on.midi).
  const MIDISPAR = SPAR + "-midi";
  const styr = { lard: {}, op1: false, lar: false, abs: new Array(128).fill(false) };
  function lasKarta() { try { const v = JSON.parse(localStorage.getItem(MIDISPAR) || "{}"); return v && typeof v === "object" ? v : {}; } catch (e) { return {}; } }
  function sattKarta(k) {
    styr.lard = {};
    for (const c in k || {}) if (+c >= 0 && +c < 128 && idx[k[c]] !== undefined) styr.lard[+c] = k[c];
    try { localStorage.setItem(MIDISPAR, JSON.stringify(styr.lard)); } catch (e) { /* privat läge */ }
  }
  function styrCC(nr, val) {
    if (val >= 16 && val <= 111) styr.abs[nr] = true;
    const rel = !styr.abs[nr], steg = val < 64 ? val : val - 128;
    if (nr === 120 || nr === 123) return null;
    if (styr.lar) return { typ: "lar", cc: nr };
    if (styr.lard[nr]) return { typ: "param", id: styr.lard[nr], rel, v: rel ? steg : val };
    if (styr.op1) {
      if (nr >= 1 && nr <= 4) return { typ: "ratt", ratt: nr - 1, rel, v: rel ? steg : val };
      if (nr >= 66 && nr <= 69) return { typ: "tryck", ratt: nr - 66, v: val >= 64 ? 1 : 0 };
    }
    return null;
  }
  function sattMidiParam(id, h) {
    const p = D.params[idx[id]]; if (!p) return;
    const nu = st.params[id] ?? p.def, heltal = p.int ? Math.round(p.max - p.min) : 0;
    let x = !h.rel ? h.v / 127 : (nu - p.min) / (p.max - p.min) + h.v * (heltal > 0 ? 1 / heltal : 1 / 128);
    x = Math.max(0, Math.min(1, x));
    let v = p.min + x * (p.max - p.min); if (p.int) v = Math.round(v);
    if (v === st.params[id]) return;
    st.params[id] = v; post({ t: "param", i: idx[id], v }); save(); on.params && on.params({ [id]: v });
  }
  function midiCC(nr, val) {   // true = togs om hand här
    const h = styrCC(nr, val); if (!h) return false;
    if (h.typ === "param") sattMidiParam(h.id, h);
    else if (h.typ === "ratt" && (h.ratt === 0 || h.ratt === 2)) {   // blå och grå: motorns filter
      const id = (D.op1[Math.round(st.params.motor ?? 0)] || [])[h.ratt === 0 ? 0 : 1];
      if (id) sattMidiParam(id, h);
    } else on.midi && on.midi(h);
    return true;
  }

  async function midi() {
    if (!navigator.requestMIDIAccess) return;
    try {
      const acc = await navigator.requestMIDIAccess();
      const hook = () => {
        const names = [];
        acc.inputs.forEach((inp) => { names.push(inp.name); inp.onmidimessage = (e) => { const d = e.data;
          if (d.length < 2 || d[0] >= 0xf0) return;
          if ((d[0] & 0xf0) === 0xb0 && d.length > 2 && midiCC(d[1], d[2])) return;
          post({ t: "midi", s: d[0], a: d[1], b: d.length > 2 ? d[2] : 0 }); }; });
        on.info && on.info({ midi: names });
        const op1 = names.some((n) => /OP-1/i.test(n || ""));   // OP-1 field heter "OP-1" över USB
        if (op1 !== styr.op1) { styr.op1 = op1; on.op1 && on.op1(op1); }
      };
      acc.onstatechange = hook; hook();
    } catch (e) { /* ingen MIDI-behörighet */ }
  }

  function send(m) {
    switch (m.t) {
      case "hello": break;
      case "param": st.params[m.id] = m.v; post({ t: "param", i: idx[m.id], v: m.v }); save(); break;
      case "gesture": break;
      case "preset": {
        const v = presetValues(m.i);
        st.params = v; st.preset = m.i; save();
        postAllParams();
        on.params && on.params(v); on.preset && on.preset(m.i);
        break;
      }
      case "note": post({ t: "note", n: m.n, v: m.v }); break;
      case "off": post({ t: "off", n: m.n }); break;
      case "pattern": st.pattern = { rate: m.rate, low: m.low, rows: m.rows, notes: m.notes, plant: m.plant, edited: m.edited }; post({ t: "pattern", rate: m.rate, notes: m.notes }); save(); break;
      case "play": post({ t: "play", on: m.on }); break;
      case "tempo": st.tempo = m.bpm; post({ t: "tempo", bpm: m.bpm }); save(); break;
      case "glid": post({ t: "glid", m: m.m, v: m.v }); break;
      case "pad": post({ t: "pad", p: m.p == null ? 4 : m.p | 0, n: m.n || [], v: m.v || 100 }); break;
      case "padslide": post({ t: "padslide", p: m.p | 0, v: +m.v || 0 }); break;
      case "slide": post({ t: "slide", n: m.n | 0, v: +m.v || 0 }); break;   // fingrets glid på sin ton
      case "follow": st.follow = !!m.on; post({ t: "follow", on: !!m.on }); save(); break;
      case "band": post({ t: "band", k: m.k | 0, tyst: !!m.tyst }); break;
      case "sfx": post({ t: "sfx", i: m.i | 0, g: m.g == null ? 1 : m.g, r: m.r || 1 }); break;
      case "ui": st.ui = m.s; save(); break;
      case "user": try { localStorage.setItem(SPAR + "-egna", JSON.stringify(m.list || [])); } catch (e) { /* privat läge */ } break;
      case "panic": post({ t: "alloff" }); break;
      case "lar": styr.lar = !!m.on; break;   // MIDI learn: nästa CC fångas
      case "midikarta": sattKarta(m.karta); break;
    }
  }

  async function start() {
    try { st = JSON.parse(localStorage.getItem(SPAR) || "null"); } catch (e) { st = null; }
    await load();
    const fresh = !st || !st.params;
    if (fresh) st = { params: {}, preset: 65, tempo: 120, pattern: null, ui: null };
    delete st.ackord;   // CHORDS egna ackord (före 1.30.0): CHORDS är borttaget
    sattKarta(lasKarta());
    if (fresh) st.params = presetValues(st.preset);
    post({ t: "tempo", bpm: st.tempo || 120 });
    if (st.pattern) post({ t: "pattern", rate: st.pattern.rate, notes: st.pattern.notes });
    post({ t: "follow", on: !!st.follow });
    on.state && on.state({ t: "state", params: vals(), preset: st.preset, pattern: st.pattern, tempo: st.tempo || 120, hostTempo: false, playing: false, ui: st.ui, standalone: false, web: true, user: egna(), follow: !!st.follow, midikarta: styr.lard, op1: styr.op1 });
  }

  return { mode: "web", on, send, start, startAudio, needsGesture: true, get running() { return !!(ctx && ctx.state === "running"); } };
})();
