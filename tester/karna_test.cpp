#include <algorithm>
// Test av ljudkärnan: alla fabriksljud låter, inga NaN, nivåer rimliga, frasspelaren fungerar, CPU-tid.
#include <chrono>
#include <cstdio>
#include <string>
#include <type_traits>
#include <vector>
#include "bris_core.h"
using namespace blonda::app;

static int fel = 0;
#define KRAV(c, ...) do { if (!(c)) { std::printf("FEL: " __VA_ARGS__); std::printf("\n"); ++fel; } } while (0)

// tonerna som klingar (gate > 0) i motorns sex röster, stigande
template <class C> static std::vector<int> klingar(C& c) {
    auto& d = c.synth().dsp();
    const double n[6] = {d.n0, d.n1, d.n2, d.n3, d.n4, d.n5}, g[6] = {d.g0, d.g1, d.g2, d.g3, d.g4, d.g5};
    std::vector<int> v; for (int i = 0; i < 6; ++i) if (g[i] > 0) v.push_back((int)n[i]);
    std::sort(v.begin(), v.end()); return v;
}
static std::string str(const std::vector<int>& v) { std::string s; for (int x : v) s += std::to_string(x) + " "; return s; }

int main() {
    const double sr = 48000; const int B = 256;
    std::vector<float> L(B), R(B);
    double tot = 0; double tsec = 0;
    double cur[kMaxParams], nv[kMaxParams];
    for (int p = 0; p < kNumFactory; ++p) {
        Core c; c.prepare(sr);
        for (int i = 0; i < Core::numParams(); ++i) cur[i] = c.getParam(i);
        Core::presetValues(p, cur, nv);
        for (int i = 0; i < Core::numParams(); ++i) c.setParam(i, nv[i]);
        const PlantInfo& pl = kPlants[kPresetPlant[p]];
        int base = std::string(pl.category) == "BASS" ? 36 : 60;
        c.noteOn(base, 100); c.noteOn(base + 7, 90); c.noteOn(base + 12, 80);
        double peak = 0, rms = 0; long n = 0; bool nan = false;
        auto t0 = std::chrono::steady_clock::now();
        for (int b = 0; b < (int)(2.0 * sr / B); ++b) {
            if (b == (int)(1.5 * sr / B)) c.allNotesOff();
            c.process(L.data(), R.data(), B);
            for (int s = 0; s < B; ++s) { double x = L[s], y = R[s]; if (!std::isfinite(x) || !std::isfinite(y)) nan = true;
                peak = std::max(peak, std::max(std::fabs(x), std::fabs(y))); rms += x * x + y * y; ++n; }
        }
        double dt = std::chrono::duration<double>(std::chrono::steady_clock::now() - t0).count();
        tot += dt; tsec += 2.0;
        rms = std::sqrt(rms / (2 * n));
        std::printf("%2d %-20s %-8s peak %.3f rms %.3f  %.1f%% cpu\n", p, blonda::bris::kPresets[p].name, pl.category, peak, rms, 100 * dt / 2.0);
        KRAV(!nan, "%s: NaN", blonda::bris::kPresets[p].name);
        KRAV(rms > 0.003, "%s: tyst (rms %.4f)", blonda::bris::kPresets[p].name, rms);
        KRAV(peak < 4.0, "%s: för starkt (peak %.2f)", blonda::bris::kPresets[p].name, peak);
    }
    // frasspelaren: 120 bpm, sextondelar, en ton per fjärdedel -> 2 noter per sekund; 2,1 s = 5 noter (takten börjar om)
    {
        Core c; c.prepare(sr); c.setTempo(120);
        Pattern pt; pt.rate = 4; pt.count = 4;
        for (int i = 0; i < 4; ++i) pt.notes[i] = {(uint8_t)(i * 4), 2, (uint8_t)(60 + i), 100};
        c.setPattern(pt); c.setPlaying(true);
        uint32_t n0 = c.meters().noteCount;
        for (int b = 0; b < (int)(2.1 * sr / B); ++b) c.process(L.data(), R.data(), B);
        uint32_t nn = c.meters().noteCount - n0;
        std::printf("frasen: %u noter på 2,1 s (väntat 5)\n", nn);
        KRAV(nn == 5, "frasen spelade %u noter, väntat 5", nn);
        c.setPlaying(false);
        for (int b = 0; b < (int)(1.5 * sr / B); ++b) c.process(L.data(), R.data(), B);
        KRAV(c.meters().voiceMask == 0, "röster låter kvar efter stopp (mask %d)", c.meters().voiceMask);
    }
    // effekterna: rvb 0 och drive 0 ändrar inte ljudet jämfört med motorn ensam
    {
        Core c; c.prepare(sr); c.setParam(coreParams().find("rvb"), 0); c.setParam(coreParams().find("drive"), 0);
        blonda::bris::Bris b; b.prepare(sr);
        c.noteOn(60, 100); b.noteOn(60, 100);
        std::vector<float> L2(B), R2(B); double md = 0;
        for (int k = 0; k < 100; ++k) { c.process(L.data(), R.data(), B); b.process(L2.data(), R2.data(), B);
            for (int s = 0; s < B; ++s) md = std::max(md, (double)std::fabs(L[s] - L2[s])); }
        std::printf("utan effekter: största skillnad mot motorn %.2e\n", md);
        KRAV(md == 0.0, "kärnan utan effekter skiljer sig från motorn (%.2e)", md);
    }
    // effekterna på fullt: nivån håller sig rimlig
    for (int fx = 0; fx < 3; ++fx) {
        double rr[2];
        for (int on = 0; on < 2; ++on) {
            Core c; c.prepare(sr);
            c.setParam(coreParams().find("rvb"), (on && fx != 1) ? 1.0 : 0.0);
            c.setParam(coreParams().find("drive"), (on && fx != 0) ? 1.0 : 0.0);
            c.noteOn(48, 110); c.noteOn(55, 100);
            double rms = 0, pk = 0; long n = 0;
            for (int b = 0; b < (int)(1.0 * sr / B); ++b) { c.process(L.data(), R.data(), B);
                for (int s = 0; s < B; ++s) { rms += L[s] * L[s]; pk = std::max(pk, (double)std::fabs(L[s])); ++n; } }
            rr[on] = std::sqrt(rms / n);
            if (on) { std::printf("effekt %s: rms %.3f -> %.3f, peak %.2f\n", fx == 0 ? "reverb" : fx == 1 ? "drive" : "båda", rr[0], rr[1], pk);
                KRAV(rr[1] / rr[0] > 0.5 && rr[1] / rr[0] < 2.5 && pk < 2.0, "effektnivå orimlig"); }
        }
    }
    // glid på tangenterna: varje mål ändrar ljudet, men parametrarnas värden är oförändrade och motorn
    // får tillbaka exakt sina värden när glidet släpps eller målet byts
    {
        const char* namn[] = {"FILTER", "VIBRATO", "TREMOLO", "PWM", "WAH"};
        const CoreParams& cp = coreParams();
        for (int mode = 1; mode <= 5; ++mode) {
            Core a, b;
            for (Core* c : {&a, &b}) { c->prepare(sr); c->setParam(cp.find("rvb"), 0); c->setParam(cp.find("drive"), 0);
                c->setParam(cp.find("cut"), 0.35); c->setParam(cp.find("vform"), 1); c->noteOn(57, 100); }
            double before[kMaxParams]; for (int i = 0; i < Core::numParams(); ++i) before[i] = a.getParam(i);
            std::vector<float> L2(B), R2(B); double diff = 0, ea = 0, eb = 0;
            for (int k = 0; k < (int)(0.8 * sr / B); ++k) {
                a.setGlid(mode, std::min(1.0, k / 40.0)); a.uiSlide(57, std::min(1.0, k / 40.0));   // uiSlide: BRIS MPE
                a.process(L.data(), R.data(), B); b.process(L2.data(), R2.data(), B);
                for (int s = 1; s < B; ++s) { diff += std::fabs(L[s] - L2[s]); ea += std::fabs(L[s] - L[s - 1]); eb += std::fabs(L2[s] - L2[s - 1]); }
            }
            bool same = true;
            for (int i = 0; i < Core::numParams(); ++i) if (a.getParam(i) != before[i] && i != cp.find("slm")) same = false;
            a.setGlid(mode, 0.0); a.uiSlide(57, 0.0);
            for (int k = 0; k < (int)(0.5 * sr / B); ++k) a.process(L.data(), R.data(), B);
            bool back = true;
            for (int i = 0; i < Core::numParams(); ++i) if (cp.brisIdx[i] >= 0 && a.synth().getParam(cp.brisIdx[i]) != a.getParam(i)) back = false;
            a.setGlid(mode, 1.0); a.uiSlide(57, 1.0); for (int k = 0; k < 20; ++k) a.process(L.data(), R.data(), B);
            a.setGlid(0, 0.0); a.process(L.data(), R.data(), B);
            bool off = true;
            for (int i = 0; i < Core::numParams(); ++i) if (cp.brisIdx[i] >= 0 && a.synth().getParam(cp.brisIdx[i]) != a.getParam(i)) off = false;
            std::printf("glid %-8s skillnad %.1f, ljusare %.2fx\n", namn[mode - 1], diff, ea / eb);
            KRAV(diff > 50.0, "glid %s ändrar inte ljudet", namn[mode - 1]);
            KRAV(same, "glid %s ändrade parametrarnas värden", namn[mode - 1]);
            KRAV(back, "glid %s: motorn fick inte tillbaka sina värden när glidet släpptes", namn[mode - 1]);
            KRAV(off, "glid %s: motorn fick inte tillbaka sina värden när glidet stängdes av", namn[mode - 1]);
            if (mode == 1) KRAV(ea / eb > 1.3, "glid FILTER öppnar inte filtret (%.2fx)", ea / eb);
        }
    }
    // MPE: slide (CC74) på tonens kanal styr glidet, släpps tonen går glidet tillbaka; vanlig MIDI på kanal 1 som förut
    {
        const CoreParams& cp = coreParams();
        Core a; a.prepare(sr); a.setParam(cp.find("cut"), 0.3); a.setGlid(1, 0.0);
        a.midi(0xB1, 74, 0); a.midi(0x91, 60, 100);
        for (int k = 0; k < 10; ++k) a.process(L.data(), R.data(), B);
        const float g0 = a.meters().glid;
        a.midi(0xB1, 74, 127);
        for (int k = 0; k < 20; ++k) a.process(L.data(), R.data(), B);
        const float g1 = a.meters().glid;
        a.midi(0x81, 60, 0);
        for (int k = 0; k < 40; ++k) a.process(L.data(), R.data(), B);
        const float g2 = a.meters().glid;
        std::printf("MPE slide: glid %.2f -> %.2f -> %.2f efter släpp\n", g0, g1, g2);
        KRAV(g0 < 0.01 && g1 > 0.95 && g2 < 0.01, "MPE slide styr inte glidet (%.2f %.2f %.2f)", g0, g1, g2);
        KRAV(std::fabs(a.getParam(cp.find("cut")) - 0.3) < 1e-12, "MPE slide ändrade cutoff-parametern");
        // vanlig MIDI på kanal 1 ger exakt samma ljud som motorn ensam (rvb/drive av). SLIDE UP OFF: då går modhjulet
        // till motorn som förut (med ett mål följer hjulet SLIDE UP, se modhjulstestet)
        Core c; c.prepare(sr); c.setParam(cp.find("rvb"), 0); c.setParam(cp.find("drive"), 0); c.setGlid(0, 0.0);
        blonda::bris::Bris b; b.prepare(sr);
        const uint8_t ev[][3] = {{0x90, 60, 100}, {0xE0, 0, 80}, {0xB0, 1, 90}, {0xD0, 70, 0}, {0x80, 60, 0}};
        std::vector<float> L2(B), R2(B); double md = 0;
        for (int k = 0; k < 60; ++k) {
            if (k % 10 == 0 && k / 10 < 5) { c.midi(ev[k / 10][0], ev[k / 10][1], ev[k / 10][2]); b.midi(ev[k / 10][0], ev[k / 10][1], ev[k / 10][2]); }
            c.process(L.data(), R.data(), B); b.process(L2.data(), R2.data(), B);
            for (int s2 = 0; s2 < B; ++s2) md = std::max(md, (double)std::fabs(L[s2] - L2[s2]));
        }
        std::printf("vanlig MIDI på kanal 1: största skillnad mot motorn %.2e\n", md);
        KRAV(md == 0.0, "vanlig MIDI på kanal 1 låter annorlunda än motorn (%.2e)", md);
    }
    // båda apparna (MPE-motorerna): alla hemliga motorer (ORGEL, SLÖJA, STAV, ONE, KÖR, SPEKTRUM MPE) har också uttryck per ton: fingrets slide går
    // bara till dess ton, slide-målet (FILTER, VIBRATO ...) följer BRIS, och slide hörs
    {
        const CoreParams& cp = coreParams();
        for (int m : {1, 2, 3, 4, 5, 7}) {
            Core c; c.prepare(sr); c.loadPreset(kMotorer[m - 1].firstPreset + 1);
            c.setParam(cp.find("rvb"), 0);
            c.setGlid(1, 0);   // FILTER
            KRAV(c.motor() == m, "MPE-motor %d väljs inte", m);
            c.noteOn(57, 100); c.noteOn(64, 100);
            c.uiSlide(64, 0.9);
            auto& mo = c.motorRef(m);
            const int slm = mo.findParam("slm");
            KRAV(slm >= 0 && mo.getParam(slm) == 1, "%s: slide-målet följer inte BRIS (%d)", kMotorer[m - 1].id, slm >= 0 ? (int)mo.getParam(slm) : -1);
            double es[6], nn[6];
            auto las = [&](auto* typ) {   // röst 0..5 (ORGEL har 8, men två toner hamnar i de första)
                auto& d = static_cast<std::remove_pointer_t<decltype(typ)>&>(mo).dsp();
                double a[6] = {d.es0, d.es1, d.es2, d.es3, d.es4, d.es5}, b[6] = {d.n0, d.n1, d.n2, d.n3, d.n4, d.n5};
                for (int i = 0; i < 6; ++i) { es[i] = a[i]; nn[i] = b[i]; }
            };
            if (m == 1) las((OrgelMotor*)nullptr); else if (m == 2) las((SlojaMotor*)nullptr);
            else if (m == 3) las((StavMotor*)nullptr); else if (m == 4) las((OneMotor*)nullptr); else if (m == 5) las((KorMotor*)nullptr);
            else las((SpektrumMotor*)nullptr);
            double s57 = -1, s64 = -1;
            for (int i = 0; i < 6; ++i) { if (nn[i] == 57) s57 = es[i]; if (nn[i] == 64) s64 = es[i]; }
            std::printf("%s MPE på skärmen: slide 57 = %.2f, 64 = %.2f\n", kMotorer[m - 1].id, s57, s64);
            KRAV(s57 == 0.0 && std::fabs(s64 - 0.9) < 1e-12, "%s: slide per finger går till fel ton (%.2f / %.2f)", kMotorer[m - 1].id, s57, s64);
            // och den hörs: samma toner utan slide låter annorlunda
            Core d2; d2.prepare(sr); d2.loadPreset(kMotorer[m - 1].firstPreset + 1); d2.setParam(cp.find("rvb"), 0); d2.setGlid(1, 0);
            d2.noteOn(57, 100); d2.noteOn(64, 100);
            std::vector<float> L2(B), R2(B); double diff = 0, ref = 0;
            // mät när tonerna har kommit igång (SLÖJA och KÖR har lång ansats)
            for (int b = 0; b < 200; ++b) { c.process(L.data(), R.data(), B); d2.process(L2.data(), R2.data(), B);
                if (b >= 80) for (int s2 = 0; s2 < B; ++s2) { diff += std::fabs(L[s2] - L2[s2]); ref += std::fabs(L2[s2]); } }
            std::printf("%s MPE: slide ändrar ljudet %.0f %%\n", kMotorer[m - 1].id, 100 * diff / std::max(1e-9, ref));
            KRAV(diff > 0.05 * ref, "%s: slide hörs inte (%.3f)", kMotorer[m - 1].id, diff / std::max(1e-9, ref));
            c.allNotesOff();
        }
        // KÖREN spelar i BRIS MPE
        Core k; k.prepare(sr); k.loadPreset(kMotorer[4].firstPreset + 1);
        k.noteOn(60, 100); double pk = 0;
        for (int b = 0; b < 100; ++b) { k.process(L.data(), R.data(), B); for (int s2 = 0; s2 < B; ++s2) pk = std::max(pk, (double)std::fabs(L[s2])); }
        k.noteOff(60);
        KRAV(pk > 0.02 && k.motorRef(5).getParam(0) >= 0, "KÖREN låter inte i BRIS MPE (%.3f)", pk);
    }
    // BRIS MPE: två fingrar på skärmen, bara det ena glider -> bara den tonens röst får slide
    {
        Core c; c.prepare(sr);
        c.noteOn(60, 100); c.noteOn(67, 100);
        c.uiSlide(67, 0.8);
        auto& d = c.synth().dsp();
        double n[6] = {d.n0, d.n1, d.n2, d.n3, d.n4, d.n5}, es[6] = {d.es0, d.es1, d.es2, d.es3, d.es4, d.es5};
        double s60 = -1, s67 = -1;
        for (int i = 0; i < 6; ++i) { if (n[i] == 60) s60 = es[i]; if (n[i] == 67) s67 = es[i]; }
        std::printf("BRIS MPE på skärmen: slide 60 = %.2f, 67 = %.2f\n", s60, s67);
        KRAV(s60 == 0.0 && std::fabs(s67 - 0.8) < 1e-12, "slide per finger går till fel ton (%.2f / %.2f)", s60, s67);
        c.noteOff(67); c.noteOn(67, 90);
        double es2[6] = {d.es0, d.es1, d.es2, d.es3, d.es4, d.es5}, n2[6] = {d.n0, d.n1, d.n2, d.n3, d.n4, d.n5};
        bool ny0 = false; for (int i = 0; i < 6; ++i) if (n2[i] == 67 && es2[i] == 0.0 && d.g0 + d.g1 + d.g2 > 0) ny0 = true;
        KRAV(ny0, "en ny ton börjar inte utan slide");
    }

    // ---------------------------------------------------------------- PADS OCH CHORDS PER FINGER (MPE-kanaler)
    {
        const CoreParams& cp = coreParams();
        auto kor = [&](Core& c, double sek) { for (int b = 0; b < (int)(sek * sr / B); ++b) c.process(L.data(), R.data(), B); };
        // slide per ton: (ton, slide) för rösterna som klingar
        auto sl = [](Core& c) {
            auto& d = c.synth().dsp();
            const double n[6] = {d.n0, d.n1, d.n2, d.n3, d.n4, d.n5}, g[6] = {d.g0, d.g1, d.g2, d.g3, d.g4, d.g5},
                         e[6] = {d.es0, d.es1, d.es2, d.es3, d.es4, d.es5};
            std::vector<std::pair<int, double>> v; for (int i = 0; i < 6; ++i) if (g[i] > 0) v.push_back({(int)n[i], e[i]});
            std::sort(v.begin(), v.end()); return v;
        };
        auto txt = [](const std::vector<std::pair<int, double>>& v) { std::string t; char b[24]; for (auto& x : v) { std::snprintf(b, sizeof b, "%d:%.1f ", x.first, x.second); t += b; } return t; };
        // en pad och en tangent på samma ton: två röster
        { Core c; c.prepare(sr); c.padLagg(0, 60, 100); c.noteOn(60, 100);
          KRAV(str(klingar(c)) == "60 60 ", "pad och tangent på samma ton ska vara två röster (%s)", str(klingar(c)).c_str()); }
        // två pads samtidigt, bara den ena glider
        { Core c; c.prepare(sr);
          for (int n : {60, 64, 67}) c.padLagg(0, n, 100);
          for (int n : {62, 65}) c.padLagg(1, n, 100);
          c.padSlide(0, 0.7);
          const auto v = sl(c);
          std::printf("två pads, pad 1 glider: %s\n", txt(v).c_str());
          KRAV(txt(v) == "60:0.7 62:0.0 64:0.7 65:0.0 67:0.7 ", "padens glid ska bara gå till padens toner (%s)", txt(v).c_str());
          c.padOff(0);
          KRAV(str(klingar(c)) == "62 65 ", "pad 1 av ska bara släppa sina toner (%s)", str(klingar(c)).c_str());
          c.padOff(1); KRAV(klingar(c).empty(), "pad 2 av släpper inte"); }
        // ett ackord på skärmen: fingret flyttar hela ackordet, inte en fri tangent
        { Core c; c.prepare(sr); c.setParam(cp.find("chmode"), 2);   // PALETTE
          c.noteOn(53, 100); c.noteOn(40, 100); kor(c, 0.25);   // strum: tonerna kommer en i taget
          c.uiSlide(53, 0.6);
          const auto v = sl(c);
          std::printf("ackord på skärmen glider, fri ton 40 inte: %s\n", txt(v).c_str());
          bool ok = !v.empty();
          for (auto& x : v) ok &= x.first == 40 ? x.second == 0.0 : std::fabs(x.second - 0.6) < 1e-9;
          KRAV(ok && v.size() >= 4, "ackordets glid ska gå till ackordets toner (%s)", txt(v).c_str()); }
        // ett ackord från en MPE-tangent (kanal 3) följer den tangentens slide; en annan MPE-ton (kanal 5) och en
        // skärmton påverkas inte, och tangentens släpp släpper ackordet
        { Core c; c.prepare(sr); c.setParam(cp.find("chmode"), 2);
          c.midi(0x92, 53, 100); c.midi(0x94, 40, 100); c.noteOn(84, 100); kor(c, 0.25);
          c.midi(0xB2, 74, 127);
          const auto v = sl(c);
          std::printf("ackord från MPE-kanal 3 glider: %s\n", txt(v).c_str());
          bool ok = v.size() >= 5;
          for (auto& x : v) ok &= (x.first == 40 || x.first == 84) ? x.second == 0.0 : x.second == 1.0;
          KRAV(ok, "ackordet från en MPE-tangent ska följa tangentens slide (%s)", txt(v).c_str());
          c.midi(0x82, 53, 0); kor(c, 0.02);
          KRAV(str(klingar(c)) == "40 84 ", "MPE-tangentens släpp ska släppa ackordet (%s)", str(klingar(c)).c_str()); }
        // MPE via MIDI krockar aldrig med appens kanaler: slide på alla 16 MIDI-kanaler når inte skärmens ton
        { Core c; c.prepare(sr); c.noteOn(70, 100); c.midi(0x91, 50, 100);
          for (int ch = 0; ch < 16; ++ch) c.midi((uint8_t)(0xB0 | ch), 74, 127);
          const auto v = sl(c);
          KRAV(txt(v) == "50:1.0 70:0.0 ", "MIDI-slide når skärmens ton (%s)", txt(v).c_str()); }
        // ARP med en pad: arpen spelar på padens kanal, så padens glid rör arpen
        { Core c; c.prepare(sr); c.setParam(cp.find("arp"), 1);
          for (int n : {60, 64, 67}) c.padLagg(2, n, 100);
          c.padSlide(2, 0.5); kor(c, 0.3);
          const auto v = sl(c);
          KRAV(v.size() == 1 && std::fabs(v[0].second - 0.5) < 1e-9, "arpen ska spela på padens kanal (%s)", txt(v).c_str()); }
    }

    // ---------------------------------------------------------------- MOOD
    {
        Core c; c.prepare(sr);
        const int iw = coreParams().find("mowet"), il = coreParams().find("moloop");
        KRAV(iw >= 0 && il >= 0 && coreParams().moodIdx[iw] >= 0, "MOOD-parametrarna saknas");
        // av: exakt som utan MOOD (jämför mot samma kärna där MOOD aldrig rörs, med andra MOOD-rattar)
        Core a, b; a.prepare(sr); b.prepare(sr);
        b.setParam(coreParams().find("moclk"), 0.1); b.setParam(coreParams().find("motime"), 1.0); b.setParam(coreParams().find("moblend"), 1.0);
        std::vector<float> L2(B), R2(B); double md = 0, mw = 0;
        a.noteOn(60, 100); b.noteOn(60, 100);
        for (int k = 0; k < 400; ++k) {
            if (k == 100) { a.noteOff(60); b.noteOff(60); }
            a.process(L.data(), R.data(), B); b.process(L2.data(), R2.data(), B);
            for (int s2 = 0; s2 < B; ++s2) md = std::max(md, (double)std::fabs(L[s2] - L2[s2]));
        }
        KRAV(md == 0.0, "MOOD av ändrar ljudet (%.2e)", md);
        // reverben på: efterklang långt efter tonen; freeze håller
        b.setParam(coreParams().find("mowet"), 1); b.setParam(coreParams().find("moblend"), 0.5);
        a.noteOn(60, 100); b.noteOn(60, 100);
        double ea = 0, eb = 0;
        for (int k = 0; k < 900; ++k) {
            if (k == 100) { a.noteOff(60); b.noteOff(60); b.setParam(coreParams().find("mofrz"), 1); }
            a.process(L.data(), R.data(), B); b.process(L2.data(), R2.data(), B);
            if (k > 700) for (int s2 = 0; s2 < B; ++s2) { ea += L[s2] * L[s2]; eb += L2[s2] * L2[s2]; }
            for (int s2 = 0; s2 < B; ++s2) mw = std::max(mw, (double)std::fabs(L2[s2]));
        }
        std::printf("MOOD: torrt efter tonen %.1f dB, frusen reverb %.1f dB, topp %.2f\n", 10 * std::log10(ea + 1e-20), 10 * std::log10(eb + 1e-20), mw);
        KRAV(eb > ea * 1000 && eb > 1e-3, "MOOD FREEZE håller inte reverben");
        KRAV(mw < 2.0 && std::isfinite(mw), "MOOD blir för starkt (%.2f)", mw);
    }
    // ---------------------------------------------------------------- BANDET (SLITEN, för KASSETTEN)
    {
        auto& cp = coreParams();
        const int it = cp.find("tape"), im = cp.find("tamedia"), iw = cp.find("tawow"), ib = cp.find("tabrus");
        KRAV(it >= 0 && im >= 0 && iw >= 0 && ib >= 0 && cp.tapeIdx[im] >= 0 && cp.tapeIdx[it] < 0, "bandets parametrar finns (tape, ta...)");
        // av: exakt som utan band, även med andra bandrattar
        Core a, b; a.prepare(sr); b.prepare(sr);
        b.setParam(iw, 1.0); b.setParam(ib, 1.0); b.setParam(cp.find("taage"), 1.0); b.setParam(im, 3);
        std::vector<float> L2(B), R2(B); double md = 0;
        a.noteOn(60, 100); b.noteOn(60, 100);
        for (int k = 0; k < 300; ++k) {
            if (k == 100) { a.noteOff(60); b.noteOff(60); }
            a.process(L.data(), R.data(), B); b.process(L2.data(), R2.data(), B);
            for (int s2 = 0; s2 < B; ++s2) md = std::max(md, (double)std::fabs(L[s2] - L2[s2]));
        }
        KRAV(md == 0.0, "bandet av ändrar ljudet (%.2e)", md);
        // på (kassett): ljudet går igenom, ändras (svaj), brus finns kvar efter tonen, inget skenar
        Core c, d; c.prepare(sr); d.prepare(sr);
        d.setParam(it, 1); d.setParam(im, 0);
        double ec = 0, ed = 0, diff = 0, svans = 0, topp = 0;
        c.noteOn(60, 100); d.noteOn(60, 100);
        for (int k = 0; k < 500; ++k) {
            if (k == 200) { c.noteOff(60); d.noteOff(60); }
            c.process(L.data(), R.data(), B); d.process(L2.data(), R2.data(), B);
            for (int s2 = 0; s2 < B; ++s2) {
                if (k > 20 && k < 200) { ec += L[s2] * L[s2]; ed += L2[s2] * L2[s2]; diff += (L[s2] - L2[s2]) * (L[s2] - L2[s2]); }
                if (k > 450) svans += L2[s2] * L2[s2];
                topp = std::max(topp, (double)std::fabs(L2[s2]));
            }
        }
        const double db = 10 * std::log10((ed + 1e-20) / (ec + 1e-20));
        std::printf("BAND (kassett): nivå %+.1f dB mot utan band, skillnad %.1f dB, brus efter tonen %.1f dB, topp %.2f\n",
                    db, 10 * std::log10(diff / ec + 1e-20), 10 * std::log10(svans + 1e-20), topp);
        KRAV(std::fabs(db) < 6.0, "bandet ändrar nivån för mycket (%+.1f dB)", db);
        KRAV(diff > ec * 1e-3, "bandet på ändrar inte ljudet");
        KRAV(svans > 1e-9, "inget bandbrus efter tonen");
        KRAV(topp < 2.0 && std::isfinite(topp), "bandet skenar (%.2f)", topp);
    }
    // ---------------------------------------------------------------- KORN (granulärt under FX)
    {
        auto& cp = coreParams();
        const int ik = cp.find("korn"), ix = cp.find("kngmix"), ifb = cp.find("knfb");
        KRAV(ik >= 0 && ix >= 0 && ifb >= 0 && cp.kornIdx[ix] >= 0 && cp.kornIdx[ik] < 0, "KORN:s parametrar finns (korn, kn...)");
        // av: exakt som utan KORN, även med andra KORN-rattar
        Core a, b; a.prepare(sr); b.prepare(sr);
        b.setParam(ix, 1.0); b.setParam(ifb, 1.0); b.setParam(cp.find("knpitch"), 12);
        std::vector<float> L2(B), R2(B); double md = 0;
        a.noteOn(60, 100); b.noteOn(60, 100);
        for (int k = 0; k < 300; ++k) {
            if (k == 100) { a.noteOff(60); b.noteOff(60); }
            a.process(L.data(), R.data(), B); b.process(L2.data(), R2.data(), B);
            for (int s2 = 0; s2 < B; ++s2) md = std::max(md, (double)std::fabs(L[s2] - L2[s2]));
        }
        KRAV(md == 0.0, "KORN av ändrar ljudet (%.2e)", md);
        // på (Grainsmear): ljudet ändras, svansen blir längre, inget skenar
        Core c, d; c.prepare(sr); d.prepare(sr);
        d.setParam(ik, 1);
        double ec = 0, diff = 0, sc = 0, sd = 0, topp = 0;
        c.noteOn(60, 100); d.noteOn(60, 100);
        for (int k = 0; k < 700; ++k) {
            if (k == 150) { c.noteOff(60); d.noteOff(60); }
            c.process(L.data(), R.data(), B); d.process(L2.data(), R2.data(), B);
            for (int s2 = 0; s2 < B; ++s2) {
                if (k < 150) { ec += L[s2] * L[s2]; diff += (L[s2] - L2[s2]) * (L[s2] - L2[s2]); }
                if (k > 450) { sc += L[s2] * L[s2]; sd += L2[s2] * L2[s2]; }
                topp = std::max(topp, (double)std::fabs(L2[s2]));
            }
        }
        std::printf("KORN: skillnad %.1f dB, svans %.1f dB mot %.1f dB utan, topp %.2f\n",
                    10 * std::log10(diff / ec + 1e-20), 10 * std::log10(sd + 1e-20), 10 * std::log10(sc + 1e-20), topp);
        KRAV(diff > ec * 1e-2, "KORN på ändrar inte ljudet");
        KRAV(sd > sc * 4.0, "KORN ska förlänga svansen");
        KRAV(topp < 2.0 && std::isfinite(topp), "KORN skenar (%.2f)", topp);
    }
    // ---------------------------------------------------------------- BANDSPELAREN (KASSETTEN)
    {
        auto& cp = coreParams();
        const int it = cp.find("tape"), ir = cp.find("tarec");
        KRAV(ir >= 0 && cp.tapeIdx[ir] < 0, "REC LEVEL (tarec) finns");
        auto ny = [&](Core& c) { c.prepare(sr); c.setParam(it, 1); c.setParam(cp.find("tabrus"), 0); c.setParam(cp.find("taavbr"), 0); c.setParam(cp.find("tawow"), 0); c.setParam(cp.find("taflut"), 0); };
        auto kor = [&](Core& c, double sek, double* e = nullptr) {   // kör en stund, energi per sampel
            double acc = 0; const int k = (int)(sek * sr / B);
            for (int i = 0; i < k; ++i) { c.process(L.data(), R.data(), B); for (int s2 = 0; s2 < B; ++s2) acc += L[s2] * L[s2]; }
            if (e) *e = acc / std::max(1, k * B);
        };
        Core c; ny(c);
        c.bandKommando(Bandspelare::K_REC);
        c.noteOn(60, 110); c.noteOn(67, 100);
        double eRec = 0; kor(c, 1.5, &eRec);
        c.noteOff(60); c.noteOff(67);
        c.bandKommando(Bandspelare::K_STOPP);
        double eTyst = 0; kor(c, 2.5); kor(c, 0.5, &eTyst);   // tonen klingar ut, sedan tyst
        const float sek = c.meters().bandSek;
        KRAV(c.meters().bandLage == 0 && std::fabs(c.meters().bandFart) < 1e-3, "bandet stannar inte (läge %d, fart %.3f)", c.meters().bandLage, c.meters().bandFart);
        KRAV(sek > 1.4f && sek < 1.8f, "bandet gick inte i rätt fart under inspelningen (%.2f s)", sek);
        // spola tillbaka: hörs (tjatter), stannar av sig självt vid början
        c.bandKommando(Bandspelare::K_REW);
        double eRew = 0; kor(c, 0.4, &eRew);
        for (int i = 0; i < 400 && c.meters().bandLage != 0; ++i) c.process(L.data(), R.data(), B);
        KRAV(c.meters().bandLage == 0 && c.meters().bandPos < 1e-6f, "REW stannar inte vid början (läge %d, pos %.4f)", c.meters().bandLage, c.meters().bandPos);
        // spela upp: det inspelade hörs
        c.bandKommando(Bandspelare::K_PLAY);
        double ePlay = 0; kor(c, 1.2, &ePlay);
        // paus: bandet står still, platsen är kvar
        c.bandKommando(Bandspelare::K_PAUS); kor(c, 0.6);
        const float p1 = c.meters().bandPos; kor(c, 0.3);
        KRAV(c.meters().bandLage == 1 + 8 && std::fabs(c.meters().bandPos - p1) < 1e-6f && p1 > 0.0f, "PAUS håller inte bandet (läge %d, %.5f -> %.5f)", c.meters().bandLage, p1, c.meters().bandPos);
        c.bandKommando(Bandspelare::K_STOPP); c.bandKommando(Bandspelare::K_REW);
        for (int i = 0; i < 400 && c.meters().bandLage != 0; ++i) c.process(L.data(), R.data(), B);
        c.bandKommando(Bandspelare::K_FF);
        double eFf = 0; kor(c, 0.5, &eFf);
        const double db = [](double a, double b) { return 10 * std::log10((a + 1e-20) / (b + 1e-20)); }(ePlay, eTyst);
        std::printf("BANDSPELARE: inspelat %.2f s, uppspelning %+.1f dB över tystnad, REW %+.1f dB, FF %+.1f dB, uppspelning mot inspelning %+.1f dB\n",
                    sek, db, 10 * std::log10((eRew + 1e-20) / (eTyst + 1e-20)), 10 * std::log10((eFf + 1e-20) / (eTyst + 1e-20)), 10 * std::log10((ePlay + 1e-20) / (eRec + 1e-20)));
        KRAV(db > 30.0, "det inspelade hörs inte vid PLAY (%.1f dB)", db);
        KRAV(std::fabs(10 * std::log10((ePlay + 1e-20) / (eRec + 1e-20))) < 4.0, "uppspelningen har inte samma nivå som inspelningen");
        KRAV(eRew > eTyst * 100 && eFf > eTyst * 100, "spolningen hörs inte (REW %.2e, FF %.2e, tyst %.2e)", eRew, eFf, eTyst);
        // REC LEVEL: låg nivå = svagare och renare, hög = starkare på bandet (VU) och driven
        double eLag = 0, eHog = 0; float vuLag = 0, vuHog = 0;
        for (int v = 0; v < 2; ++v) {
            Core d; ny(d); d.setParam(ir, v ? 1.0 : 0.15);
            d.noteOn(60, 110); d.noteOn(64, 110); d.noteOn(67, 110);
            float vu = 0; double e = 0;
            for (int i = 0; i < 300; ++i) { d.process(L.data(), R.data(), B); if (i > 50) { vu = std::max(vu, d.meters().bandVuL); for (int s2 = 0; s2 < B; ++s2) e += L[s2] * L[s2]; } }
            (v ? eHog : eLag) = e; (v ? vuHog : vuLag) = vu;
        }
        std::printf("REC LEVEL: VU %.2f -> %.2f, nivå %+.1f dB\n", vuLag, vuHog, 10 * std::log10((eHog + 1e-20) / (eLag + 1e-20)));
        KRAV(vuHog > vuLag * 3 && 10 * std::log10((eHog + 1e-20) / (eLag + 1e-20)) > 3.0, "REC LEVEL hörs inte");
        // TAPE av: bandspelaren stannar och ljudet är orört
        c.setParam(it, 0); c.process(L.data(), R.data(), B);
        KRAV(c.meters().bandLage == 0, "bandet går fast TAPE är av");
    }
    // ---------------------------------------------------------------- ackordpads, FOLLOW och ARP
    {
        Core c; c.prepare(sr); c.setTempo(120);
        auto& cp = coreParams();
        // pad: ackordet klingar, släpps med padClear
        c.padNote(57, 100); c.padNote(60, 100); c.padNote(64, 100);
        c.process(L.data(), R.data(), B);
        KRAV(str(klingar(c)) == "57 60 64 ", "padens ackord klingar inte (%s)", str(klingar(c)).c_str());
        c.noteOn(72, 100);   // pianot ovanpå
        KRAV(str(klingar(c)) == "57 60 64 72 ", "pianot spelar inte ovanpå paden (%s)", str(klingar(c)).c_str());
        c.noteOff(72); c.padClear(); c.process(L.data(), R.data(), B);
        KRAV(klingar(c).empty(), "padens ackord släpps inte (%s)", str(klingar(c)).c_str());
        // FOLLOW: A-moll -> eolisk skala på A; C# (61) blir C (60) eller D (62), F# (66) blir F (65) eller G (67)
        c.setFollow(true);
        c.noteOn(61, 100); c.noteOn(66, 100);
        const auto f = klingar(c);
        std::printf("FOLLOW i Am: 61 -> %s, grundton %d skala %03x\n", str(f).c_str(), c.meters().followRoot, (unsigned)c.meters().followMask);
        c.process(L.data(), R.data(), B);
        KRAV(c.meters().followRoot == 9 && c.meters().followMask == 0xAB5, "fel skala för Am (%d %03x)", c.meters().followRoot, (unsigned)c.meters().followMask);
        KRAV(f.size() == 2 && f[0] == 62 && f[1] == 67, "FOLLOW rättar inte tonerna (%s)", str(f).c_str());
        c.noteOff(61); c.noteOff(66); c.process(L.data(), R.data(), B);
        KRAV(klingar(c).empty(), "FOLLOW: tonerna släpps inte (%s)", str(klingar(c)).c_str());
        // dur med liten septima -> mixolydisk; tangenterna i skalan rörs inte
        c.padNote(55, 100); c.padNote(59, 100); c.padNote(62, 100); c.padNote(65, 100); c.padClear();
        c.process(L.data(), R.data(), B);
        KRAV(c.meters().followRoot == 7 && c.meters().followMask == 0xAB5, "fel skala för G7 (%d %03x)", c.meters().followRoot, (unsigned)c.meters().followMask);
        c.setFollow(false);
        // ARP: 1/16 i 120 bpm = 6000 sampel per steg, upp, en oktav, gate 0.5
        c.setParam(cp.find("arp"), 1); c.setParam(cp.find("arpr"), 3); c.setParam(cp.find("arpm"), 0); c.setParam(cp.find("arpo"), 2); c.setParam(cp.find("arpg"), 0.5);
        c.padNote(60, 100); c.padNote(64, 100); c.padNote(67, 100);
        std::vector<int> spelat; int sist = -1, tyst = 0;
        for (int k = 0; k < 48000 / 64; ++k) {
            c.process(L.data(), R.data(), 64);
            const auto v = klingar(c);
            if (v.size() > 1) KRAV(false, "arpen spelar flera toner samtidigt (%s)", str(v).c_str());
            const int nu = v.empty() ? -1 : v[0];
            if (nu != sist && nu >= 0) spelat.push_back(nu);
            if (nu < 0) ++tyst;
            sist = nu;
        }
        std::printf("ARP upp 2 okt: %s(tyst %.0f%%)\n", str(spelat).c_str(), 100.0 * tyst / 750);
        KRAV(spelat.size() >= 8 && spelat[0] == 60 && spelat[1] == 64 && spelat[2] == 67 && spelat[3] == 72 && spelat[5] == 79 && spelat[6] == 60,
             "arpen spelar fel ordning (%s)", str(spelat).c_str());
        KRAV(tyst > 300 && tyst < 450, "arpens gate stämmer inte (%d av 750 tysta)", tyst);
        // pianot spelar vanligt ovanpå padens arp
        c.noteOn(84, 100); c.process(L.data(), R.data(), 64);
        { const auto v = klingar(c); KRAV(std::find(v.begin(), v.end(), 84) != v.end(), "pianot hörs inte ovanpå arpen"); }
        c.noteOff(84); c.padClear();
        for (int k = 0; k < 200; ++k) c.process(L.data(), R.data(), 64);
        KRAV(klingar(c).empty(), "arpen tystnar inte när paden släpps (%s)", str(klingar(c)).c_str());
        // utan pad: tangenterna arpas; ARP av medan de hålls -> de klingar direkt
        c.noteOn(48, 100); c.noteOn(55, 100);
        for (int k = 0; k < 20; ++k) c.process(L.data(), R.data(), 64);
        KRAV(klingar(c).size() <= 1, "tangenterna ska arpas (%s)", str(klingar(c)).c_str());
        c.setParam(cp.find("arp"), 0); c.process(L.data(), R.data(), 64);
        KRAV(str(klingar(c)) == "48 55 ", "ARP av: tangenterna som hålls ska klinga (%s)", str(klingar(c)).c_str());
        c.noteOff(48); c.noteOff(55); c.process(L.data(), R.data(), 64);
        KRAV(klingar(c).empty(), "tangenterna släpps inte efter ARP av (%s)", str(klingar(c)).c_str());
        // MIDI går samma väg som tangenterna (FOLLOW och ARP), både från en vanlig klaviatur och MPE
        c.setFollow(true);
        c.midi(0x90, 61, 100); c.process(L.data(), R.data(), 64);
        KRAV(str(klingar(c)) == "60 " || str(klingar(c)) == "62 ", "MIDI följer inte skalan (%s)", str(klingar(c)).c_str());
        c.midi(0x80, 61, 0); c.process(L.data(), R.data(), 64);
        KRAV(klingar(c).empty(), "MIDI-tonen släpps inte (%s)", str(klingar(c)).c_str());
        c.midi(0x93, 61, 100); c.process(L.data(), R.data(), 64);   // MPE-ton på kanal 4
        KRAV(str(klingar(c)) == "60 " || str(klingar(c)) == "62 ", "MPE-tonen följer inte skalan (%s)", str(klingar(c)).c_str());
        c.midi(0x83, 61, 0); c.process(L.data(), R.data(), 64);
        KRAV(klingar(c).empty(), "MPE-tonen släpps inte (%s)", str(klingar(c)).c_str());
        c.setFollow(false);
    }
    // MOTORERNA (ORGEL, SLÖJA, STAV): varje fabriksljud väljer sin motor och låter, BRIS-ljud tar tillbaka BRIS,
    // effekter och volym delas med BRIS, och byter man motor medan något klingar så klingar det ut
    {
        const CoreParams& cp = coreParams();
        double mcpu = 0;
        for (int m = 1; m <= kNumMotorer; ++m) {
            const MotorInfo& mi = kMotorer[m - 1];
            for (int k = 0; k < mi.numPresets; ++k) {
                Core c; c.prepare(sr);
                c.loadPreset(mi.firstPreset + k);
                KRAV(c.motor() == m && (int)c.getParam(cp.motor) == m, "%s ljud %d: motorn väljs inte (%d)", mi.id, k, c.motor());
                c.noteOn(48, 100); c.noteOn(60, 100); c.noteOn(64, 90); c.noteOn(67, 80);
                double peak = 0, rms = 0; long n = 0; bool nan = false;
                auto t0 = std::chrono::steady_clock::now();
                for (int b = 0; b < (int)(2.0 * sr / B); ++b) {
                    if (b == (int)(1.5 * sr / B)) c.allNotesOff();
                    c.process(L.data(), R.data(), B);
                    for (int s = 0; s < B; ++s) { double x = L[s], y = R[s]; if (!std::isfinite(x) || !std::isfinite(y)) nan = true;
                        peak = std::max(peak, std::max(std::fabs(x), std::fabs(y))); rms += x * x + y * y; ++n; }
                }
                const double dt = std::chrono::duration<double>(std::chrono::steady_clock::now() - t0).count();
                mcpu = std::max(mcpu, dt / 2.0);
                rms = std::sqrt(rms / (2 * n));
                const char* nm = motorTabell(m).presets[k].name;
                std::printf("%s %-12s peak %.3f rms %.3f  %.1f%% cpu\n", mi.id, nm, peak, rms, 100 * dt / 2.0);
                KRAV(!nan, "%s %s: NaN", mi.id, nm);
                KRAV(rms > 0.003, "%s %s: tyst (rms %.4f)", mi.id, nm, rms);
                KRAV(peak < 2.0, "%s %s: för starkt (peak %.2f)", mi.id, nm, peak);
            }
        }
        KRAV(mcpu < 0.35, "motorerna tar för mycket tid (%.0f%% av realtid)", 100 * mcpu);
        // ett BRIS-ljud efter en motor: tillbaka till BRIS
        Core c; c.prepare(sr);
        c.loadPreset(kMotorer[0].firstPreset + 1);
        c.loadPreset(5);
        KRAV(c.motor() == 0, "ett BRIS-ljud ska välja BRIS (motor %d)", c.motor());
        // effekterna och volymen delas: BRIS chorus syns i motorn
        c.loadPreset(kMotorer[1].firstPreset + 1);
        c.setParam(cp.find("chorus"), 0.83);
        KRAV(std::fabs(c.motorRef(2).getParam(c.motorRef(2).findParam("chorus")) - 0.83) < 1e-9, "chorus delas inte med motorn");
        c.setParam(cp.find("sjton"), 0.21);
        KRAV(std::fabs(c.motorRef(2).getParam(c.motorRef(2).findParam("ton")) - 0.21) < 1e-9, "motorns egen ratt når inte motorn");
        // byte medan en ton klingar: den gamla klingar ut (ingen tvär tystnad), den nya får nästa ton
        Core d; d.prepare(sr); d.loadPreset(kMotorer[1].firstPreset + 1); d.setParam(cp.find("rvb"), 0);
        d.noteOn(60, 100);
        for (int b = 0; b < (int)(1.0 * sr / B); ++b) d.process(L.data(), R.data(), B);
        d.loadPreset(kMotorer[2].firstPreset + 1);
        double efter = 0;
        for (int b = 0; b < 4; ++b) { d.process(L.data(), R.data(), B); for (int s = 0; s < B; ++s) efter = std::max(efter, (double)std::fabs(L[s])); }
        KRAV(d.motor() == 3 && efter > 0.005, "bytet tystar tvärt (%.4f)", efter);
        d.noteOff(60);
        d.noteOn(64, 100); double ny = 0;
        for (int b = 0; b < (int)(0.3 * sr / B); ++b) { d.process(L.data(), R.data(), B); for (int s = 0; s < B; ++s) ny = std::max(ny, (double)std::fabs(L[s])); }
        KRAV(ny > 0.02, "den nya motorn låter inte (%.4f)", ny);
        for (int b = 0; b < (int)(10.0 * sr / B); ++b) d.process(L.data(), R.data(), B);
        d.allNotesOff();
        for (int b = 0; b < (int)(8.0 * sr / B); ++b) d.process(L.data(), R.data(), B);
        double tyst = 0; for (int b = 0; b < 8; ++b) { d.process(L.data(), R.data(), B); for (int s = 0; s < B; ++s) tyst = std::max(tyst, (double)std::fabs(L[s])); }
        KRAV(tyst < 1e-3, "det klingar kvar efter bytet och släppet (%.5f)", tyst);
        std::printf("MOTORER: värsta cpu %.1f%% av realtid, byte: ut %.3f, ny %.3f, tyst %.1e\n", 100 * mcpu, efter, ny, tyst);
    }
    // KNAPPSATSEN: trummaskinen RYTM spelar mönstret (sextondelar) i tempot: fyra bastrummor och två virvlar per takt,
    // de låter, och efter stopp kommer inga fler slag
    {
        Core c; c.prepare(sr); c.loadPreset(kMotorer[5].firstPreset + 1); c.setTempo(120);
        KRAV(c.motor() == 6, "KNAPPSATSEN: trumsetet väljer inte RYTM (%d)", c.motor());
        Pattern p; p.rate = 4;
        for (int st : {0, 4, 8, 12}) p.notes[p.count++] = {(uint8_t)st, 1, 36, 118};
        p.notes[p.count++] = {4, 1, 38, 100}; p.notes[p.count++] = {12, 1, 38, 100};
        c.setPattern(p); c.setPlaying(true);
        const uint32_t n0 = c.meters().noteCount; double topp = 0; int virvelHord = 0;
        for (int b = 0; b < (int)(2.0 * sr / B) - 2; ++b) {   // knappt 2 s i 120 bpm = en takt (nästa takts första slag kommer inte med)
            c.process(L.data(), R.data(), B);
            if (c.meters().voiceMask & 2) virvelHord = 1;
            for (int s = 0; s < B; ++s) topp = std::max(topp, (double)std::fabs(L[s]));
        }
        const int slag = (int)(c.meters().noteCount - n0);
        std::printf("KNAPPSATSEN: %d slag på en takt, virveln hörs %d, topp %.2f\n", slag, virvelHord, topp);
        KRAV(slag == 6 && virvelHord && topp > 0.1 && topp < 2.0, "KNAPPSATSEN: mönstret spelar inte rätt (%d, %d, %.2f)", slag, virvelHord, topp);
        c.setPlaying(false); const uint32_t n1 = c.meters().noteCount;
        for (int b = 0; b < (int)(2.0 * sr / B); ++b) c.process(L.data(), R.data(), B);
        KRAV(c.meters().noteCount == n1, "KNAPPSATSEN: det kommer slag efter stopp");
    }
    // tangenterna lyser för MIDI-toner även när de går direkt till motorn: MPE (Ableton Live 12/13 skickar MPE-inställningar
    // till pluggen, BRIS MPE tar alltid emot så), en vanlig klaviatur på kanal 1 efter det, och samma ton på två kanaler
    {
        auto haller = [](Core& c, int n) { return ((c.meters().keys[n >> 5] >> (n & 31)) & 1u) != 0; };
        Core c; c.prepare(sr); c.loadPreset(5);
        c.midi(0xB1, 101, 0); c.midi(0xB1, 100, 0); c.midi(0xB1, 6, 48);   // MPE: böjomfång på kanal 2 (som Live skickar)
        c.midi(0x90, 60, 100); c.process(L.data(), R.data(), B);
        const bool k1 = haller(c, 60);
        c.midi(0x91, 64, 100); c.midi(0x92, 64, 90); c.process(L.data(), R.data(), B);
        const bool k2 = haller(c, 64);
        c.midi(0x81, 64, 0); const bool k3 = haller(c, 64);
        c.midi(0x82, 64, 0); c.midi(0x80, 60, 0); c.process(L.data(), R.data(), B);
        const bool k4 = haller(c, 64) || haller(c, 60);
        c.midi(0x91, 67, 100); c.midi(0xB0, 123, 0); const bool k5 = haller(c, 67);
        std::printf("MIDI-tangenter: kanal 1 efter MPE %d, MPE %d, en av två kvar %d, släppta %d, all notes off %d\n", k1, k2, k3, k4, k5);
        KRAV(k1 && k2 && k3 && !k4 && !k5, "tangenterna lyser inte för MIDI-toner som går direkt till motorn (%d %d %d %d %d)", k1, k2, k3, k4, k5);
    }
    // VOICES: 6 som standard (ljuden som förut), 8 och 12 ger fler toner samtidigt i BRIS och de hemliga synthmotorerna
    {
        const CoreParams& cp = coreParams();
        auto bitar = [](int x) { int c = 0; while (x) { c += x & 1; x >>= 1; } return c; };
        auto antal = [&](int preset, int voices) {
            Core c; c.prepare(sr); c.loadPreset(preset); c.setParam(cp.find("voices"), voices);
            for (int n = 0; n < 12; ++n) c.noteOn(48 + n * 2, 100);
            for (int b = 0; b < 8; ++b) c.process(L.data(), R.data(), B);
            return bitar(c.meters().voiceMask);
        };
        const int b6 = antal(5, 0), b8 = antal(5, 1), b12 = antal(5, 2);
        const int o6 = antal(kMotorer[0].firstPreset + 1, 0), k12 = antal(kMotorer[4].firstPreset + 1, 2), s12 = antal(kMotorer[6].firstPreset + 1, 2);
        std::printf("VOICES: BRIS %d/%d/%d, ORGEL standard %d, KÖR 12: %d, SPEKTRUM 12: %d\n", b6, b8, b12, o6, k12, s12);
        KRAV(b6 == 6 && b8 == 8 && b12 == 12 && o6 == 8 && k12 == 12 && s12 == 12, "VOICES: fel antal röster (%d %d %d, ORGEL %d, KÖR %d, SPEKTRUM %d)", b6, b8, b12, o6, k12, s12);
    }
    // modhjulet följer SLIDE UP (FILTER: hörs), och utan mål går det till motorn som förut. HOLD: hjulet stannar,
    // RETURN: tillbaka till noll när hjulet står still (även medan tonen hålls)
    {
        const CoreParams& cp = coreParams();
        auto spela = [&](int cc) {
            Core c; c.prepare(sr); c.loadPreset(5); c.setParam(cp.find("rvb"), 0); c.setGlid(1, 0.0);
            c.midi(0x90, 57, 100); c.midi(0x90, 64, 100); if (cc >= 0) c.midi(0xB0, 1, cc);
            std::vector<float> ut;
            for (int b = 0; b < 80; ++b) { c.process(L.data(), R.data(), B); if (b >= 30) ut.insert(ut.end(), L.begin(), L.begin() + B); }
            return ut;
        };
        const auto u0 = spela(-1), u1 = spela(127);
        double d = 0, e = 0; for (size_t i = 0; i < u0.size(); ++i) { d += std::fabs(u1[i] - u0[i]); e += std::fabs(u0[i]); }
        Core av; av.prepare(sr); av.loadPreset(5); av.setGlid(0, 0.0); av.midi(0x90, 60, 100); av.midi(0xB0, 1, 127);
        for (int b = 0; b < 20; ++b) av.process(L.data(), R.data(), B);
        const bool tillMotorn = av.synth().dsp().mw > 0.99 && av.meters().glid == 0.0f;
        auto efter = [&](int ret) {
            Core c; c.prepare(sr); c.loadPreset(5); c.setGlid(1, 0.0); c.setParam(cp.find("whold"), ret);
            c.midi(0x90, 60, 100);
            for (int i = 0; i <= 8; ++i) { c.midi(0xB0, 1, i * 127 / 8); c.process(L.data(), R.data(), B); }   // hjulet vrids upp
            for (int b = 0; b < (int)(0.1 * sr / B); ++b) c.process(L.data(), R.data(), B);
            const float under = c.meters().glid;
            for (int b = 0; b < (int)(0.5 * sr / B); ++b) c.process(L.data(), R.data(), B);   // hjulet står still, tonen hålls
            return std::make_pair(under, c.meters().glid);
        };
        const auto hold = efter(0), ret = efter(1);
        std::printf("MODHJUL: FILTER ändrar ljudet %.0f %%, OFF till motorn %d, HOLD %.2f -> %.2f, RETURN %.2f -> %.2f\n",
                    100 * d / std::max(e, 1e-9), tillMotorn, hold.first, hold.second, ret.first, ret.second);
        KRAV(d > 0.05 * e && tillMotorn && hold.first > 0.9f && hold.second > 0.9f && ret.first > 0.9f && ret.second < 0.05f,
             "modhjulet följer inte SLIDE UP rätt (%.3f, %d, %.2f %.2f, %.2f %.2f)", d / std::max(e, 1e-9), tillMotorn, hold.first, hold.second, ret.first, ret.second);
    }
    // CHORDS (BLONDA CHORDS / CHR.1): zonens tangenter spelar ackord i zonens oktav, utanför zonen vanliga toner
    {
        const CoreParams& cp = coreParams();
        auto bitar = [](int x) { int c = 0; while (x) { c += x & 1; x >>= 1; } return c; };
        auto ny = [&](int mode, int zon = 53, int strum = 0) {
            auto c = std::make_unique<Core>(); c->prepare(sr); c->loadPreset(1); c->setParam(cp.find("rvb"), 0);   // Poly Magic (poly)
            c->setParam(cp.find("chmode"), mode); c->setParam(cp.find("chzone"), zon); c->setParam(cp.find("chstrum"), strum);
            return c;
        };
        auto toner = [](Core& c, int n) { int nt[8]; const int k = c.ackordToner(n, nt); return std::vector<int>(nt, nt + k); };
        auto kor = [&](Core& c, double sek) { for (int b = 0; b < (int)(sek * sr / B); ++b) c.process(L.data(), R.data(), B); };
        // PALETTE, bank FIRST PRINT: zonens första tangent (F3) = Cmaj9 i zonens oktav
        auto c = ny(2); c->noteOn(53, 100); kor(*c, 0.05);
        const auto t1 = toner(*c, 53); const int v1 = bitar(c->meters().voiceMask);
        c->noteOff(53); kor(*c, 0.05);
        const bool slappt = toner(*c, 53).empty();
        // samma tangent från en klaviatur i Live (MPE-inställningar först): samma ackord
        auto d = ny(2); d->midi(0xB1, 101, 0); d->midi(0xB1, 100, 0); d->midi(0xB1, 6, 48); d->midi(0x90, 53, 100); kor(*d, 0.05);
        const auto t2 = toner(*d, 53);
        d->midi(0x80, 53, 0);
        // utanför zonen: vanliga toner, också två oktaver upp (inget ackord följer med till andra oktaver)
        auto e = ny(2); e->noteOn(77, 100); kor(*e, 0.05);
        const int v77 = bitar(e->meters().voiceMask); const bool inget77 = toner(*e, 77).empty();
        // zonen en oktav ner: samma ackord en oktav lägre
        auto f = ny(2, 41); f->noteOn(41, 100); kor(*f, 0.05); const auto t3 = toner(*f, 41);
        // strum 100 ms: tonerna kommer en i taget
        auto g = ny(2, 53, 100); g->noteOn(53, 100); kor(*g, 0.05); const int s1 = bitar(g->meters().voiceMask); kor(*g, 0.5); const int s2 = bitar(g->meters().voiceMask);
        // SPLIT: moll nertill, dur upptill (samma grundton)
        auto h = ny(3); h->noteOn(53, 100); const auto moll = toner(*h, 53); h->noteOn(65, 100); const auto dur = toner(*h, 65);
        // OWN: eget ackord på tangent 3; en tom tangent spelar sin egen ton
        auto o = ny(4); const int eget[3] = {60, 63, 67}; o->setEgetAckord(3, eget, 3); o->noteOn(56, 100); const auto eg = toner(*o, 56);
        o->noteOn(57, 100); const auto tom = toner(*o, 57);
        // REC: zonen spelar vanliga toner medan man spelar in
        auto r = ny(2); r->setAckordRec(true); r->noteOn(53, 100); kor(*r, 0.05); const int vrec = bitar(r->meters().voiceMask); const bool recInget = toner(*r, 53).empty();
        // ARP: arpen spelar ackordet
        auto a = ny(2); a->setParam(cp.find("arp"), 1); a->setTempo(120); const uint32_t n0 = a->meters().noteCount; a->noteOn(53, 100); kor(*a, 1.0);
        const int arpSlag = (int)(a->meters().noteCount - n0);
        const std::vector<int> cmaj9 = {48, 52, 55, 59, 62}, cmaj9l = {36, 40, 43, 47, 50}, fm = {53, 56, 60}, fdur = {53, 57, 60}, egv = {60, 63, 67}, tomv = {57};
        std::printf("CHORDS: F3 %zu toner (%d röster), Live %zu, utanför zonen %d röst, zon F2 %d, strum %d -> %d, REC %d, arp %d slag\n",
                    t1.size(), v1, t2.size(), v77, t3.empty() ? -1 : t3[0], s1, s2, vrec, arpSlag);
        KRAV(t1 == cmaj9 && v1 == 5 && slappt && t2 == cmaj9 && v77 == 1 && inget77 && t3 == cmaj9l, "CHORDS: PALETTE spelar fel (zon, oktav eller MIDI)");
        KRAV(s1 == 1 && s2 == 5, "CHORDS: strum (%d -> %d)", s1, s2);
        KRAV(moll == fm && dur == fdur && eg == egv && tom == tomv, "CHORDS: SPLIT eller OWN spelar fel");
        KRAV(vrec == 1 && recInget && arpSlag >= 4, "CHORDS: REC eller ARP (%d %d %d)", vrec, recInget, arpSlag);
        // FOLLOW: utanför zonen följer tangenterna skalan (NOTE, A-moll) eller ackordet som spelas (PALETTE, Cmaj9 = C-dur)
        auto f1 = ny(1); f1->setParam(cp.find("chscale"), 10); f1->setFollow(true);
        f1->noteOn(42, 100); f1->noteOn(37, 100); kor(*f1, 0.02);
        const auto fn = klingar(*f1);
        auto f0 = ny(1); f0->setParam(cp.find("chscale"), 10);   // FOLLOW av: tangenterna som de är
        f0->noteOn(42, 100); kor(*f0, 0.02);
        const auto fa = klingar(*f0);
        auto f2 = ny(2); f2->setFollow(true); f2->noteOn(53, 100); kor(*f2, 0.02); f2->noteOn(49, 100); kor(*f2, 0.02);
        const auto fp = klingar(*f2);
        std::printf("CHORDS FOLLOW: NOTE Am 42,37 -> %s, av -> %s, PALETTE Cmaj9 + 49 -> %s\n", str(fn).c_str(), str(fa).c_str(), str(fp).c_str());
        KRAV(str(fn) == "38 43 " && f1->meters().followRoot == 9, "CHORDS FOLLOW i NOTE följer inte skalan (%s)", str(fn).c_str());
        KRAV(str(fa) == "42 ", "CHORDS utan FOLLOW ändrar tonen (%s)", str(fa).c_str());
        KRAV(std::count(fp.begin(), fp.end(), 50) == 1 && std::count(fp.begin(), fp.end(), 49) == 0, "CHORDS FOLLOW följer inte ackordet (%s)", str(fp).c_str());
    }
    // MOD Advanced: modulationsmatrisen finns i kärnan (BRIS och BRIS MPE), en kabel LFO 2 -> CUTOFF hörs, mängd 0 = som förut
    {
        const CoreParams& cp = coreParams();
        auto spela = [&](double amt) {
            Core c; c.prepare(sr); c.loadPreset(1); c.setParam(cp.find("rvb"), 0); c.setParam(cp.find("cut"), 0.35);
            c.setParam(cp.find("m1s"), 2); c.setParam(cp.find("m1d"), 1); c.setParam(cp.find("m1a"), amt); c.setParam(cp.find("l2rate"), 0.6);
            c.noteOn(48, 100); c.noteOn(55, 100);
            std::vector<float> ut; for (int b = 0; b < 80; ++b) { c.process(L.data(), R.data(), B); ut.insert(ut.end(), L.begin(), L.begin() + B); }
            return ut;
        };
        Core u; u.prepare(sr); u.loadPreset(1); u.setParam(cp.find("rvb"), 0); u.setParam(cp.find("cut"), 0.35); u.noteOn(48, 100); u.noteOn(55, 100);
        std::vector<float> ref; for (int b = 0; b < 80; ++b) { u.process(L.data(), R.data(), B); ref.insert(ref.end(), L.begin(), L.begin() + B); }
        const auto a0 = spela(0), a1 = spela(0.6);
        double d0 = 0, d1 = 0, e = 0; for (size_t i = 0; i < ref.size(); ++i) { d0 += std::fabs(a0[i] - ref[i]); d1 += std::fabs(a1[i] - ref[i]); e += std::fabs(ref[i]); }
        std::printf("MOD-matris: utan mängd %.2e, LFO 2 -> CUTOFF ändrar ljudet %.0f %%\n", d0, 100 * d1 / std::max(e, 1e-9));
        KRAV(cp.find("m8a") >= 0 && cp.find("e3r") >= 0 && cp.find("l2wave") >= 0 && d0 == 0.0 && d1 > 0.05 * e, "MOD-matrisen fungerar inte i kärnan (%.2e, %.3f)", d0, d1 / std::max(e, 1e-9));
    }
    // SPEKTRUM: läget i tabellen kommer fram till scenen (mätaren wpos), och höljet flyttar det medan tonen klingar
    {
        const CoreParams& cp = coreParams();
        Core c; c.prepare(sr); c.loadPreset(kMotorer[6].firstPreset + 1);
        KRAV(c.motor() == 7, "SPEKTRUM: ljudet väljer inte motorn (%d)", c.motor());
        c.setParam(cp.find("sppos"), 0.6); c.setParam(cp.find("sppenv"), 0); c.setParam(cp.find("spplfo"), 0);
        c.noteOn(60, 100);
        for (int b = 0; b < 20; ++b) c.process(L.data(), R.data(), B);
        const float p1 = c.meters().wpos;
        c.setParam(cp.find("sppos"), 0.1); c.setParam(cp.find("sppenv"), 0.5); c.noteOn(64, 100);
        c.process(L.data(), R.data(), B);
        const float p2 = c.meters().wpos;
        std::printf("SPEKTRUM: läget %.3f, med höljet %.3f\n", p1, p2);
        KRAV(std::fabs(p1 - 0.6f) < 1e-4f && p2 > 0.11f && p2 < 0.61f, "SPEKTRUM: läget når inte scenen (%.3f, %.3f)", p1, p2);
    }
    std::printf("snitt cpu %.1f%% av realtid (en kärna)\n", 100 * tot / tsec);
    std::printf(fel ? "%d FEL\n" : "ALLT OK\n", fel);
    return fel ? 1 : 0;
}
