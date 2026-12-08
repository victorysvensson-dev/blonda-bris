// BLONDA BRIS – MIDI learn och OP-1 field: vilka CC som styr vad, innan resten går till ljudkärnan.
//
// Ren logik utan JUCE (testas i tester/karna_test.cpp). Pluggen frågar MidiStyr för varje CC i ljudtråden; webben
// har samma logik i ui/bridge.js (håll dem lika). Resultatet säger om CC:n togs om hand (och vad den ska göra) eller
// ska gå vidare till ljudkärnan som vanligt (modhjul, sustain, MPE ...).
//
//  * MIDI learn: en CC (vilken kanal som helst) kan läras till en ratt. Under inlärning fångas nästa CC.
//  * OP-1 field i CTRL-läget (shift + COM -> T2), när den är inkopplad: rattarna blå, ockra, grå och orange skickar
//    CC 1-4 och deras pressar CC 66-69 (127 ner, 0 upp). Blå och ockra styr den aktuella motorns filter (kOp1Ratt:
//    cutoff och resonans), grå och orange styr gränssnittet (sidor och ljud).
//  * Rattar skickar antingen absoluta värden (0-127) eller relativa steg (1 = ett steg upp, 127 = ett steg ner),
//    efter OP-1:s inställning KNOBS. Har en CC någon gång skickat ett värde i mitten (16-111) är den absolut.
#pragma once
#include <cstdint>

namespace blonda::app {

struct MidiStyr {
    static constexpr int kIngen = -1;
    enum class Typ : uint8_t { Ingen, Param, Op1Ratt, Op1Tryck, Lar };
    struct Hand {
        Typ typ = Typ::Ingen;
        int cc = -1;        // CC-numret
        int param = -1;     // Param: kärnans parameterindex
        int ratt = -1;      // Op1Ratt / Op1Tryck: 0 blå, 1 ockra, 2 grå, 3 orange
        bool rel = false;   // relativt steg (v = antal steg, + eller -) i stället för absolut värde (v = 0..127)
        int v = 0;          // värdet; Op1Tryck: 1 ner, 0 upp
    };

    int lard[128];          // CC -> parameterindex (kIngen = inte lärd)
    bool op1 = false;       // en OP-1 är inkopplad
    bool lar = false;       // MIDI learn: nästa CC fångas
    bool abs_[128] {};      // CC:n har skickat absoluta värden

    MidiStyr() { rensa(); }
    void rensa() { for (auto& x : lard) x = kIngen; }

    Hand cc(int nr, int val) {
        Hand h; h.cc = nr;
        if (nr < 0 || nr > 127) return h;
        if (val >= 16 && val <= 111) abs_[nr] = true;
        const bool rel = !abs_[nr];
        const int steg = val < 64 ? val : val - 128;
        if (nr == 120 || nr == 123) return h;   // alla toner av: alltid till kärnan
        if (lar) { h.typ = Typ::Lar; h.v = val; return h; }
        if (lard[nr] >= 0) { h.typ = Typ::Param; h.param = lard[nr]; h.rel = rel; h.v = rel ? steg : val; return h; }
        if (op1) {
            if (nr >= 1 && nr <= 4) { h.typ = Typ::Op1Ratt; h.ratt = nr - 1; h.rel = rel; h.v = rel ? steg : val; return h; }
            if (nr >= 66 && nr <= 69) { h.typ = Typ::Op1Tryck; h.ratt = nr - 66; h.v = val >= 64 ? 1 : 0; return h; }
        }
        return h;
    }

    // ett nytt normaliserat värde (0..1) för en parameter: absolut v/127, relativt nu + steg (heltal: ett steg per
    // klick, annars 1/128 av intervallet per klick)
    static double nyttVarde(const Hand& h, double nu01, int heltalSteg) {
        double x;
        if (!h.rel) x = h.v / 127.0;
        else x = nu01 + h.v * (heltalSteg > 0 ? 1.0 / heltalSteg : 1.0 / 128.0);
        return x < 0.0 ? 0.0 : (x > 1.0 ? 1.0 : x);
    }
};

}  // namespace blonda::app
