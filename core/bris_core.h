// BLONDA BRIS – ljudkärnan som delas av alla skal (AU/VST3/Standalone/AUv3 via JUCE, webben via WebAssembly).
//
// BRIS-motorn från blonda-motor (oförändrad) + BLONDA-effekter efter den (VIBE för drive, RUM för reverb,
// MOOD sist för atmosfärer) + ARP och ackordpads (med FOLLOW: tangenterna följer ackordets skala)
// + en liten frasspelare + mätare till växten och vågen.
//
// Kärnan är enkeltrådad: allt anropas från ljudtråden. Skalen ser till att händelser från gränssnittet
// kommer fram dit (kö / meddelanden). Ingen allokering efter konstruktorn (bandspelarens band allokeras i den).
#pragma once
#include <algorithm>
#include <cmath>
#include <cstdint>
#include <cstdio>
#include <cstring>

#include "blonda/effekt.h"
#include "bris/bris.h"
#ifndef BRIS_MPE
#define BRIS_MPE 0   // 1 = BLONDA BRIS MPE (motorn brismpe: egen böj, slide och tryck per ton)
#endif
#if BRIS_MPE
#include "brismpe/brismpe.h"
#endif
#include "mood/mood_ljud.h"
#include "korn/korn_ljud.h"
#include "one/one.h"
#include "kor/kor.h"
#include "onempe/onempe.h"
#include "stavmpe/stavmpe.h"
#include "kormpe/kormpe.h"
#include "orgelmpe/orgelmpe.h"
#include "slojampe/slojampe.h"
#include "rytm/rytm.h"
#include "spektrummpe/spektrummpe.h"
#include "orgel/orgel.h"
#include "sloja/sloja.h"
#include "stav/stav.h"
#include "rum/rum_ljud.h"
#include "sliten/sliten_ljud.h"
#include "vibe/vibe_ljud.h"
#include "kategorier.h"
#include "bandspelare.h"
#include "ljudeffekter.h"

namespace blonda::app {

#if BRIS_MPE
namespace syn = blonda::brismpe;
using Synth = brismpe::BrisMpe;
#else
namespace syn = blonda::bris;
using Synth = bris::Bris;
#endif
// De hemliga motorerna är alltid MPE-varianterna (samma rattar och ljud plus slide-målet; utan uttryck låter de exakt
// som ORGEL, SLÖJA, STAV, ONE, KÖR och SPEKTRUM). I BRIS MPE får varje finger sin egen slide, i BRIS blir glidet slide för alla
// toner, så att glidet gör samma sak i båda (KÖR: FILTER flyttar vokalen, ORGEL: PWM ger svävning ...).
namespace morgel = blonda::orgelmpe;
namespace msloja = blonda::slojampe;
namespace mone = blonda::onempe;
namespace mstav = blonda::stavmpe;
namespace mkor = blonda::kormpe;
namespace mspek = blonda::spektrummpe;
using OrgelMotor = orgelmpe::OrgelMpe;
using SlojaMotor = slojampe::SlojaMpe;
using OneMotor = onempe::OneMpe;
using StavMotor = stavmpe::StavMpe;
using KorMotor = kormpe::KorMpe;
using SpektrumMotor = spektrummpe::SpektrumMpe;

// ------------------------------------------------------------------ parametrar
// De hemliga patcharnas motorer (motor 1..kNumMotorer, i kMotorer:s ordning): parametrar och fabriksljud.
struct MotorTabell { const ParamInfo* params; int numParams; const PresetInfo* presets; const PresetValue* values; };
inline const MotorTabell& motorTabell(int m) {
    static const MotorTabell t[kNumMotorer + 1] = {
        {nullptr, 0, nullptr, nullptr},
        {morgel::kParams, morgel::kNumParams, morgel::kPresets, morgel::kPresetValues},
        {msloja::kParams, msloja::kNumParams, msloja::kPresets, msloja::kPresetValues},
        {mstav::kParams, mstav::kNumParams, mstav::kPresets, mstav::kPresetValues},
        {mone::kParams, mone::kNumParams, mone::kPresets, mone::kPresetValues},
        {mkor::kParams, mkor::kNumParams, mkor::kPresets, mkor::kPresetValues},
        {rytm::kParams, rytm::kNumParams, rytm::kPresets, rytm::kPresetValues},
        {mspek::kParams, mspek::kNumParams, mspek::kPresets, mspek::kPresetValues},
    };
    static_assert(kNumMotorer == 7, "motorTabell, motorRef och mätarna känner till sju motorer");
    return t[std::max(0, std::min(kNumMotorer, m))];
}
constexpr int kMaxMotorParams = 64;

// BRIS-parametrarna (utom UI_ONLY "hyll") i blonda-motors ordning, sedan kExtra (där motorernas rattar ligger sist).
constexpr int kMaxParams = 384;
static_assert(syn::kNumParams + kNumExtra <= kMaxParams, "kMaxParams räcker inte till alla parametrar");
struct CoreParams {
    static constexpr int kNumBris = syn::kNumParams;
    int count = 0;
    ParamInfo info[kMaxParams]{};
    int brisIdx[kMaxParams]{};
    int moodIdx[kMaxParams]{};   // MOOD-ratt (index i effekten) för parametrarna "mo...", annars -1
    int tapeIdx[kMaxParams]{};   // SLITEN-ratt (bandet, index i effekten) för parametrarna "ta...", annars -1
    int kornIdx[kMaxParams]{};   // KORN-ratt (index i effekten) för parametrarna "kn...", annars -1
    int motIdx[kMaxParams]{};    // motorn (1..kNumMotorer) för motorernas egna rattar (prefix), annars 0
    int motPar[kMaxParams]{};    // rattens index i motorn
    int delad[kMaxParams][kNumMotorer + 1]{};   // BRIS-parametrar som motorerna delar (samma id): index i motor m, annars -1
    int motCore[kNumMotorer + 1][kMaxMotorParams]{};   // motorns ratt j -> parametern här (egen eller delad med BRIS)
    int motor = -1;              // parametern "motor" (0 = BRIS)
    CoreParams() {
        for (int i = 0; i < syn::kNumParams; ++i) {
            if (std::strcmp(syn::kParams[i].id, "hyll") == 0) continue;
            info[count] = syn::kParams[i]; brisIdx[count] = i; moodIdx[count] = -1; tapeIdx[count] = -1; kornIdx[count] = -1; ++count;
        }
        for (int i = 0; i < kNumExtra; ++i) {
            info[count] = ParamInfo{kExtra[i].id, kExtra[i].name, kExtra[i].min, kExtra[i].max, kExtra[i].def, kExtra[i].integer, false};
            brisIdx[count] = -1; moodIdx[count] = -1; tapeIdx[count] = -1; kornIdx[count] = -1;
            for (int m = 1; m <= kNumMotorer; ++m) {
                const char* pre = kMotorer[m - 1].prefix; const size_t pl = std::strlen(pre);
                if (std::strncmp(kExtra[i].id, pre, pl) != 0) continue;
                const MotorTabell& t = motorTabell(m);
                for (int j = 0; j < t.numParams; ++j)
                    if (std::strcmp(t.params[j].id, kExtra[i].id + pl) == 0) { motIdx[count] = m; motPar[count] = j; }
            }
            if (kExtra[i].id[0] == 'm' && kExtra[i].id[1] == 'o')
                for (int j = 0; j < mood::kNumParams; ++j)
                    if (std::strcmp(mood::kParams[j].id, kExtra[i].id + 2) == 0) moodIdx[count] = j;
            if (kExtra[i].id[0] == 't' && kExtra[i].id[1] == 'a' && kExtra[i].id[2] != '\0')
                for (int j = 0; j < sliten::kNumParams; ++j)
                    if (std::strcmp(sliten::kParams[j].id, kExtra[i].id + 2) == 0) tapeIdx[count] = j;
            if (kExtra[i].id[0] == 'k' && kExtra[i].id[1] == 'n')
                for (int j = 0; j < korn::kNumParams; ++j)
                    if (std::strcmp(korn::kParams[j].id, kExtra[i].id + 2) == 0) kornIdx[count] = j;
            ++count;
        }
        motor = find("motor");
        for (int i = 0; i < count; ++i) for (int m = 0; m <= kNumMotorer; ++m) delad[i][m] = -1;
        for (int m = 1; m <= kNumMotorer; ++m) {
            const MotorTabell& t = motorTabell(m);
            for (int j = 0; j < t.numParams && j < kMaxMotorParams; ++j) {
                motCore[m][j] = -1;
                for (int i = 0; i < count; ++i) {
                    if (motIdx[i] == m && motPar[i] == j) motCore[m][j] = i;
                    if (brisIdx[i] >= 0 && std::strcmp(info[i].id, t.params[j].id) == 0 && !egen(m, t.params[j].id)) { motCore[m][j] = i; delad[i][m] = j; }
                }
            }
        }
    }
    // har motorn m en egen ratt (med prefix) för id?
    bool egen(int m, const char* id) const {
        char buf[32]; std::snprintf(buf, sizeof buf, "%s%s", kMotorer[m - 1].prefix, id);
        for (int i = 0; i < count; ++i) if (std::strcmp(info[i].id, buf) == 0) return true;
        return false;
    }
    int find(const char* id) const {
        for (int i = 0; i < count; ++i) if (std::strcmp(info[i].id, id) == 0) return i;
        return -1;
    }
};
inline const CoreParams& coreParams() { static const CoreParams p; return p; }

// ------------------------------------------------------------------ frasen i rullen
constexpr int kSeqSteps = 16;
constexpr int kMaxSeqNotes = 128;
struct SeqNote { uint8_t step, len, note, vel; };
struct Pattern {
    int rate = 4;          // steg per fjärdedel: 4 = sextondelar, 2 = åttondelar
    int count = 0;
    SeqNote notes[kMaxSeqNotes]{};
};

// ------------------------------------------------------------------ mätare
constexpr int kScopeLen = 256;
struct Meters {
    float env = 0, lfo = 0, peakL = 0, peakR = 0;
    int voiceMask = 0;
    int step = -1;          // frasens steg som spelas nu (-1 = stoppad)
    uint32_t noteCount = 0; // räknas upp vid varje not på (för pollenkorn i växten)
    float glid = 0;         // glidets värde just nu 0..1 (tangenterna eller MPE-slide), för reglagen som följer med
    float wpos = 0;         // SPEKTRUM: läget i tabellen för den senast anslagna tonen 0..1 (scenens ljusa streck)
    uint32_t keys[4]{};     // tangenter som hålls just nu (skärmen och MIDI, före FOLLOW) – för inspelning av pads
    int followRoot = -1;    // FOLLOW: ackordets grundton 0..11 (-1 = inget ackord än)
    int followMask = 0;     // FOLLOW: skalans toner (bit 0..11, absoluta tonklasser)
    int arpNote = -1;       // tonen arpen spelar nu (-1 = ingen)
    // bandspelaren (KASSETTEN): position 0..1, fart (1 = spelar, ±10 = spolar), hur långt det är inspelat 0..1,
    // läge (0 stopp, 1 play, 2 rec, 3 rew, 4 ff; +8 = paus), sekunder in på bandet, nivån på bandet (VU) 0..1
    float bandPos = 0, bandFart = 0, bandInsp = 0, bandSek = 0, bandVuL = 0, bandVuR = 0;
    int bandLage = 0;
    float scope[kScopeLen]{};
};

class Core {
public:
    Core() : rum_(rum::kName, rum::kParams, rum::kNumParams), vibe_(vibe::kName, vibe::kParams, vibe::kNumParams),
             mood_(mood::kName, mood::kParams, mood::kNumParams), tape_(sliten::kName, sliten::kParams, sliten::kNumParams),
             korn_(korn::kName, korn::kParams, korn::kNumParams) {
        const CoreParams& cp = coreParams();
        for (int i = 0; i < cp.count; ++i) val_[i] = cp.info[i].def;
        // effekternas fasta inställningar
        vibe_.setParam(vibe_.findParam("dtype"), 0);
        vibe_.setParam(vibe_.findParam("mixp"), 100);
        rum_.setParam(rum_.findParam("outv"), 1.0 / 1.33);  // dry = exakt 1
        rum_.setParam(rum_.findParam("damp"), 0.5);
        rum_.setParam(rum_.findParam("predel"), 0.12);
        rum_.setParam(rum_.findParam("lowc"), 0.2);
        iWet_ = rum_.findParam("wet"); iSize_ = rum_.findParam("size"); iDecay_ = rum_.findParam("decay");
        iDrive_ = vibe_.findParam("drive"); iOut_ = vibe_.findParam("outdb");
        for (int k = 0; k < kNumGlid; ++k) glidIdx_[k] = cp.find(kGlid[k].param);
        iRate_ = cp.find("lrate"); iBendr_ = cp.find("bendr"); iSlm_ = cp.find("slm");
        iArp_ = cp.find("arp"); iArpM_ = cp.find("arpm"); iArpR_ = cp.find("arpr"); iArpO_ = cp.find("arpo"); iArpG_ = cp.find("arpg");
        for (int n = 0; n < 128; ++n) keyOut_[n] = -1;
        iTape_ = cp.find("tape"); iKorn_ = cp.find("korn"); iRec_ = cp.find("tarec"); iVoices_ = cp.find("voices"); iWhold_ = cp.find("whold");
        iChMode_ = cp.find("chmode"); iChBank_ = cp.find("chbank"); iChScale_ = cp.find("chscale"); iChStrum_ = cp.find("chstrum");
        iChDir_ = cp.find("chdir"); iChInv_ = cp.find("chinv"); iChOct_ = cp.find("choct"); iCh7_ = cp.find("ch7"); iChZone_ = cp.find("chzone");
        for (int i = 0; i < cp.count; ++i) if (cp.moodIdx[i] >= 0) mood_.setParam(cp.moodIdx[i], val_[i]);
        for (int i = 0; i < cp.count; ++i) if (cp.tapeIdx[i] >= 0) tape_.setParam(cp.tapeIdx[i], val_[i]);
        for (int i = 0; i < cp.count; ++i) if (cp.kornIdx[i] >= 0) korn_.setParam(cp.kornIdx[i], val_[i]);
        applyExtra();
    }

    void prepare(double sr) {
        sr_ = sr;
        synth_.prepare(sr); rum_.prepare(sr); vibe_.prepare(sr); mood_.prepare(sr); tape_.prepare(sr); korn_.prepare(sr); band_.prepare(sr); sfx_.prepare(sr);
        og_.prepare(sr); sj_.prepare(sr); sv_.prepare(sr); on_.prepare(sr); kr_.prepare(sr); pu_.prepare(sr); sp_.prepare(sr); forra_ = -1;
        for (int i = 0; i < coreParams().count; ++i) setParam(i, val_[i]);
        seqPos_ = 0; seqStep_ = -1; clearSeqNotes();
    }
    void reset() { allNotesOff(); synth_.reset(); og_.reset(); sj_.reset(); sv_.reset(); on_.reset(); kr_.reset(); pu_.reset(); sp_.reset(); forra_ = -1;
                   rum_.reset(); vibe_.reset(); mood_.reset(); tape_.reset(); korn_.reset(); band_.reset(); sfx_.reset(); }

    // ---------------------------------------------------------------- motorerna
    // 0 = BRIS, 1.. = de hemliga patcharnas motorer (kMotorer). Bara den valda får toner; den förra klingar ut.
    int motor() const { return mot_; }
    Motor& motorRef(int m) { return m == 1 ? (Motor&)og_ : m == 2 ? (Motor&)sj_ : m == 3 ? (Motor&)sv_ : m == 4 ? (Motor&)on_ : m == 5 ? (Motor&)kr_ : m == 6 ? (Motor&)pu_ : m == 7 ? (Motor&)sp_ : (Motor&)synth_; }
    Motor& syn() { return motorRef(mot_); }

    // ---------------------------------------------------------------- bandspelaren och apparatens ljud
    // Knapparna i KASSETTEN (Bandspelare::Kommando: 0 STOP, 1 PLAY, 2 REC, 3 REW, 4 FF, 5 PAUS). Bandet går bara
    // när TAPE är på. Varje knapp låter som en knapp (utom när appen stannar bandet själv: ljud = false).
    void bandKommando(int k, bool ljud = true) {
        if (k < 0 || k > 5) return;
        const bool gick = band_.lage() != Bandspelare::STOPP && !band_.paus();
        band_.kommando(k);
        if (ljud) sfx_.spela(k == 2 ? Ljudeffekter::REC : k == 5 ? Ljudeffekter::KORT : k == 0 ? (gick ? Ljudeffekter::UPP : Ljudeffekter::KORT) : Ljudeffekter::KNAPP);
    }
    void bandRadera() { band_.radera(); }
    // ljuden: id = Ljudeffekter::Id, data mono (pekaren ägs av skalet och måste leva lika länge som kärnan)
    void setSfx(int id, const float* d, int n, double sr) { sfx_.satt(id, d, n, sr); }
    void sfx(int id, double styrka, double fart) { sfx_.spela(id, styrka, fart); }

    // ---------------------------------------------------------------- toner / MIDI
    // En tangent (skärmen eller MIDI) trycks/släpps. FOLLOW rättar tonen till ackordets skala; med ARP blir
    // tangenterna arpens toner (om ingen pad hålls – då spelar tangenterna vanligt ovanpå padens arp).
    void noteOn(int n, int v) {
        if (n < 0 || n > 127) return;
        if (ackordTangent(n)) { ackordPa(n, v); return; }   // CHORDS: zonens tangenter spelar ackord
        if (keyOut_[n] >= 0) noteOff(n);
        const int o = (follow_ && fRoot_ >= 0) ? snap(n) : n;
        keyOut_[n] = o; keyVel_[n] = std::max(1, std::min(127, v));
        meters_.keys[n >> 5] |= 1u << (n & 31);
        keyDirect_[n] = !(arpOn() && nPad_ == 0);
        if (keyDirect_[n]) voiceOn(o, keyVel_[n]);
        ++meters_.noteCount;
    }
    void noteOff(int n) {
        if (n < 0 || n > 127) return;
        { const int k = n - chZone_; if (k >= 0 && k < kZon && chKey_[k].held) { ackordAv(n); return; } }
        if (keyOut_[n] < 0) return;
        if (keyDirect_[n]) voiceOff(keyOut_[n]);
        keyOut_[n] = -1; keyDirect_[n] = false;
        if (midiHeld_[n] == 0) meters_.keys[n >> 5] &= ~(1u << (n & 31));
    }
    // MIDI-toner som går direkt till motorn (MPE: värdprogrammet, t.ex. Ableton Live 12/13, skickar MPE till pluggen,
    // och BRIS MPE tar alltid emot så) hålls också: tangenterna på skärmen lyser för dem som för de andra.
    // Räknas per tonnummer (MPE kan ha samma ton på två kanaler).
    void heldOn(int n) {
        n &= 127; if (midiHeld_[n] < 255) ++midiHeld_[n];
        meters_.keys[n >> 5] |= 1u << (n & 31);
    }
    void heldOff(int n) {
        n &= 127; if (midiHeld_[n] == 0) return;
        if (--midiHeld_[n] == 0 && keyOut_[n] < 0) meters_.keys[n >> 5] &= ~(1u << (n & 31));
    }
    // Ackordpads: padNote lägger till en ton i padens ackord (spelas direkt, eller av arpen), padClear släpper det.
    void padNote(int n, int v) {
        if (n < 0 || n > 127 || pad_[n]) return;
        pad_[n] = true; padVel_[n] = std::max(1, std::min(127, v)); ++nPad_;
        if (!arpOn()) voiceOn(n, padVel_[n]);
        ++meters_.noteCount;
        deriveScale();
    }
    void padClear() {
        for (int n = 0; n < 128; ++n) if (pad_[n]) { pad_[n] = false; if (!arpOn()) voiceOff(n); }
        nPad_ = 0;
    }
    // FOLLOW: tangenterna rättas till skalan för det senaste ackordet som spelats på en pad.
    void setFollow(bool on) { follow_ = on; }
    bool follow() const { return follow_; }

#if BRIS_MPE
    // Tangenterna på skärmen i BRIS MPE: varje ton får en egen MPE-kanal (2-16), så att fingrets slide (uiSlide)
    // bara påverkar den tonen.
    // motorn som spelar, om den har uttryck per ton (alla utom trummaskinen RYTM): f får den
    template <class F> bool medMpe(F&& f) {
        switch (mot_) {
            case 1: f(og_); return true;
            case 2: f(sj_); return true;
            case 3: f(sv_); return true;
            case 4: f(on_); return true;
            case 5: f(kr_); return true;
            case 6: return false;
            case 7: f(sp_); return true;
            default: f(synth_); return true;
        }
    }
    void synthOn(int n, int v) {
        if (n < 0 || n > 127) return;
        if (uiCh_[n] > 0) medMpe([&](auto& m) { m.noteOffCh(uiCh_[n], n); });
        int ch = -1;
        for (int k = 0; k < 15 && ch < 0; ++k) { const int c = 1 + (uiNext_ + k) % 15; if (uiUsed_[c] == 0) ch = c; }
        if (ch < 0) ch = 1 + uiNext_ % 15;
        const bool ok = medMpe([&](auto& m) { m.channelBend(ch, 0); m.channelSlide(ch, 0); m.channelPressure(ch, 0); m.noteOnCh(ch, n, v); });
        if (!ok) { syn().noteOn(n, v); return; }
        uiNext_ = ch % 15;
        if (uiCh_[n] <= 0) ++uiUsed_[ch]; else { --uiUsed_[uiCh_[n]]; ++uiUsed_[ch]; }
        uiCh_[n] = ch;
    }
    void synthOff(int n) {
        if (n < 0 || n > 127) return;
        if (uiCh_[n] <= 0) { syn().noteOff(n); return; }
        const int ch = uiCh_[n];
        if (!medMpe([&](auto& m) { m.noteOffCh(ch, n); })) syn().noteOff(n);
        --uiUsed_[ch]; uiCh_[n] = 0;
    }
    void uiSlide(int n, double v) {
        if (n < 0 || n > 127 || keyOut_[n] < 0) return;
        const int o = keyOut_[n];
        if (uiCh_[o] > 0) medMpe([&](auto& m) { m.channelSlide(uiCh_[o], v); });
    }
#else
    void synthOn(int n, int v) { syn().noteOn(n, v); }
    void synthOff(int n) { syn().noteOff(n); }
    void uiSlide(int, double) {}   // bara BRIS MPE har slide per ton
#endif
    void allNotesOff() {
        synth_.allNotesOff(); og_.allNotesOff(); sj_.allNotesOff(); sv_.allNotesOff(); on_.allNotesOff(); kr_.allNotesOff(); pu_.allNotesOff(); sp_.allNotesOff(); clearSeqNotes(); clearExpr();
        for (int n = 0; n < 128; ++n) { keyOut_[n] = -1; keyDirect_[n] = false; pad_[n] = false; voiceRef_[n] = 0; midiHeld_[n] = 0; }
        for (auto& t : chKey_) t = AckTangent();
        nStrum_ = 0;
        nPad_ = 0; arpNote_ = -1; arpPos_ = 0.0; arpOff_ = 0.0; arpIdx_ = -1; arpDir_ = 1;
        for (auto& k : meters_.keys) k = 0;
#if BRIS_MPE
        for (int n = 0; n < 128; ++n) uiCh_[n] = 0;
        for (int c = 0; c < 16; ++c) uiUsed_[c] = 0;
#endif
    }
    // MIDI, med MPE: varje ton på en egen kanal (2-16, kanal 1 = huvudkanal). Motorn har ett filter och en böj för
    // alla röster, så uttrycket per ton slås ihop: slide (CC74) styr glidet (högsta slide bland tonerna som hålls),
    // tryck blir aftertouch (högsta trycket), och böj på tonkanalerna följer den senast spelade tonen
    // (MPE:s böjomfång, 48 halvtoner om inget annat skickas med RPN 0). Vanliga klaviaturer på kanal 1 som förut.
    void midi(uint8_t s, uint8_t d1, uint8_t d2) {
        const int ch = s & 15, ty = s & 0xF0;
        // CHORDS: zonens tangenter spelar ackord, på alla kanaler och även när värdprogrammet skickar MPE
        if (ty == 0x90 && d2 > 0 && ackordTangent(d1)) { ackordPa(d1, d2); return; }
        if ((ty == 0x80 || (ty == 0x90 && d2 == 0)) && d1 >= chZone_ && d1 < chZone_ + kZon && chKey_[d1 - chZone_].held) { ackordAv(d1); return; }
#if BRIS_MPE
        // BRIS MPE tolkar MPE själv, per ton (brismpe.h)
        if (ty == 0xB0 && d1 == 1) {   // modhjulet: följer SLIDE UP (alla toner), annars till motorn som förut
            wheel_ = d2 / 127.0; wheelStill_ = 0;
            if (glidMode() > 0) return;
        }
        if (ty == 0x90 && d2 > 0) { ++meters_.noteCount; heldOn(d1); }
        else if (ty == 0x80 || ty == 0x90) heldOff(d1);
        else if (ty == 0xB0 && (d1 == 120 || d1 == 123)) for (int n = 0; n < 128; ++n) if (midiHeld_[n]) { midiHeld_[n] = 1; heldOff(n); }
        (void)ch;
        syn().midi(s, d1, d2);
        return;
#endif
        if (ty == 0xB0 && d1 == 1) {   // modhjulet: glider som fingret mot målet i SLIDE UP, annars till motorn som förut
            wheel_ = d2 / 127.0; wheelStill_ = 0;
            if (glidMode_ > 0) return;
        }
        if (ty == 0x90 && d2 > 0) {
            ++chNotes_[ch]; lastCh_ = ch;
            if (ch != 0) { mpe_ = true; applyBend(ch); }   // MPE skickar tonens böj före tonen: använd den
            if (!mpe_) { noteOn(d1, d2); return; }          // vanlig klaviatur: som tangenterna (FOLLOW, ARP)
            ++meters_.noteCount; heldOn(d1);
        } else if (ty == 0x80 || ty == 0x90) {
            if (chNotes_[ch] > 0 && --chNotes_[ch] == 0) { slide_[ch] = 0; press_[ch] = 0; }
            updExpr();
            if (keyOut_[d1 & 127] >= 0) { noteOff(d1); return; }
            heldOff(d1);
        } else if (ty == 0xB0 && d1 == 74) {          // MPE slide (eller ljushet på vanliga klaviaturer)
            slide_[ch] = d2 / 127.0; updExpr(); return;
        } else if (ty == 0xB0 && (d1 == 101 || d1 == 100)) {
            (d1 == 101 ? rpnMsb_ : rpnLsb_)[ch] = d2; return;
        } else if (ty == 0xB0 && d1 == 6 && rpnMsb_[ch] == 0 && rpnLsb_[ch] == 0) {
            bendRange_[ch] = std::max(1, (int)d2);
            if (ch != 0) mpe_ = true;
            return;
        } else if (ty == 0xD0 && mpe_ && ch != 0) {   // tryck per ton (MPE); på kanal 1 som vanlig aftertouch
            press_[ch] = d1 / 127.0; updExpr(); return;
        } else if (ty == 0xE0 && mpe_ && ch != 0) {
            bend_[ch] = ((((int)d2 << 7) | d1) - 8192) / 8192.0;
            if (ch == lastCh_) applyBend(ch);
            return;
        } else if (ty == 0xB0 && (d1 == 120 || d1 == 123)) {
            allNotesOff();
        }
        syn().midi(s, d1, d2);
    }

    // ---------------------------------------------------------------- parametrar
    static int numParams() { return coreParams().count; }
    static const ParamInfo& paramInfo(int i) { return coreParams().info[i]; }
    double getParam(int i) const { return (i >= 0 && i < numParams()) ? val_[i] : 0.0; }
    void setParam(int i, double v) {
        const CoreParams& cp = coreParams();
        if (i < 0 || i >= cp.count) return;
        const ParamInfo& p = cp.info[i];
        v = std::min(p.max, std::max(p.min, v));
        if (p.integer) v = std::round(v);
        const bool arpVar = arpOn();
        val_[i] = v;
        if (cp.brisIdx[i] >= 0) {
            synth_.setParam(cp.brisIdx[i], v);
            for (int m = 1; m <= kNumMotorer; ++m) if (cp.delad[i][m] >= 0) motorRef(m).setParam(cp.delad[i][m], v);
        }
        else if (cp.motIdx[i] > 0) motorRef(cp.motIdx[i]).setParam(cp.motPar[i], v);
        else if (i == cp.motor) bytMotor((int)v);
        else if (cp.moodIdx[i] >= 0) mood_.setParam(cp.moodIdx[i], v);
        else if (cp.tapeIdx[i] >= 0) tape_.setParam(cp.tapeIdx[i], v);
        else if (cp.kornIdx[i] >= 0) korn_.setParam(cp.kornIdx[i], v);
        else applyExtra();
        if (arpVar != arpOn()) arpToggled();
        if (glidMode_ > 0 && glidApplied_ > 0.0) applyGlid();   // parametern som glider får glidet ovanpå
    }

    // ---------------------------------------------------------------- glid på tangenterna
    // Fingret glider uppåt på en tangent som hålls -> amount 0..1. Läggs ovanpå målparametern i ljudtråden,
    // utan att ändra parameterns sparade värde (getParam, automation och ljudets värden är oförändrade).
    // mode: 0 av, 1 FILTER, 2 VIBRATO, 3 TREMOLO, 4 PWM, 5 WAH
    void setGlid(int mode, double amount) {
        mode = std::max(0, std::min(kNumGlid, mode));
#if BRIS_MPE
        // BRIS MPE: läget är motorns slide-mål (parametern slm), mängden kommer per ton (uiSlide / MPE)
        (void)amount;
        if (iSlm_ >= 0 && (int)val_[iSlm_] != mode) { setParam(iSlm_, mode); syn().modWheel(mode > 0 ? 0.0 : wheel_); }
        return;
#endif
        if (mode != glidMode_) {
            glidRestore(); glidMode_ = mode; glidApplied_ = 0.0; glidSm_ = 0.0;
            syn().modWheel(mode > 0 ? 0.0 : wheel_);   // hjulet går till målet i SLIDE UP, eller till motorn (OFF)
        }
        glidTarget_ = mode > 0 ? std::min(1.0, std::max(0.0, amount)) : 0.0;
    }
#if BRIS_MPE
    int glidMode() const { return iSlm_ >= 0 ? (int)val_[iSlm_] : 0; }
#else
    int glidMode() const { return glidMode_; }
#endif

    // Räknar ut alla parametrars värden efter att fabriksljud `index` valts, utgående från `current`
    // (samma regler som Max-pluggen: allt som ljudet inte nämner får standardvärdet, utom volym/böjomfång).
    // Effekterna får växtens startvärden. Allokerar inte, men använder en egen motor: anropa inte från ljudtråden.
    static void presetValues(int index, const double* current, double* out) {
#if defined(__wasm__)
        static Synth scratch;               // webben: en enda tråd
#else
        thread_local Synth scratch;         // en egen per tråd: anropas från meddelande-/gränssnittstråden
#endif
        const CoreParams& cp = coreParams();
        for (int i = 0; i < cp.count; ++i) out[i] = current[i];
        // en motors fabriksljud (de hemliga patcharna): motorn väljs och får ljudets värden (som Max-pluggen: det som
        // ljudet inte nämner får standardvärdet, utom volym och böjomfång). Allt annat (BRIS, effekterna) är orört.
        for (int m = 1; m <= kNumMotorer; ++m) {
            const MotorInfo& mi = kMotorer[m - 1];
            if (index < mi.firstPreset || index >= mi.firstPreset + mi.numPresets) continue;
            const MotorTabell& t = motorTabell(m);
            const PresetInfo& pr = t.presets[index - mi.firstPreset];
            double v[kMaxMotorParams];
            for (int j = 0; j < t.numParams; ++j) v[j] = (t.params[j].keepOnPreset && cp.motCore[m][j] >= 0) ? current[cp.motCore[m][j]] : t.params[j].def;
            for (int k = 0; k < pr.count; ++k) { const PresetValue& pv = t.values[pr.first + k]; if (!t.params[pv.param].keepOnPreset) v[pv.param] = pv.value; }
            for (int j = 0; j < t.numParams; ++j) if (cp.motCore[m][j] >= 0) out[cp.motCore[m][j]] = v[j];
            out[cp.motor] = m;
            return;
        }
        for (int i = 0; i < cp.count; ++i) if (cp.brisIdx[i] >= 0) scratch.setParam(cp.brisIdx[i], current[i]);
        if (index < 0 || index >= kNumFactory) return;
        scratch.loadPreset(index);
        for (int i = 0; i < cp.count; ++i)
            if (cp.brisIdx[i] >= 0) out[i] = scratch.getParam(cp.brisIdx[i]);
        const PlantInfo& pl = kPlants[kPresetPlant[index]];
        out[cp.find("rvb")] = pl.rvb; out[cp.find("rsize")] = pl.rsize; out[cp.find("drive")] = pl.drive;
        out[cp.motor] = 0;   // ett BRIS-ljud: tillbaka till BRIS
    }
    // Byt ljud direkt i ljudtråden (webben). Använder presetValues – bara där det inte finns en separat ljudtråd
    // som kan störas, eller där anroparen äger kärnan helt.
    void loadPreset(int index) {
        double cur[kMaxParams], nv[kMaxParams];
        for (int i = 0; i < numParams(); ++i) cur[i] = val_[i];
        presetValues(index, cur, nv);
        for (int i = 0; i < numParams(); ++i) setParam(i, nv[i]);
    }

    // ---------------------------------------------------------------- frasen
    void setPattern(const Pattern& p) {
        // toner som inte längre finns släpps vid nästa steg genom att gamla aktiva toner stängs nu
        pattern_ = p;
        pattern_.rate = pattern_.rate == 2 ? 2 : 4;
        pattern_.count = std::max(0, std::min(kMaxSeqNotes, pattern_.count));
    }
    void setTempo(double bpm) { bpm_ = std::min(300.0, std::max(30.0, bpm)); rum_.setTempo(bpm_); vibe_.setTempo(bpm_); mood_.setTempo(bpm_); tape_.setTempo(bpm_); korn_.setTempo(bpm_); }
    double tempo() const { return bpm_; }
    void setPlaying(bool on) {
        if (on == playing_) return;
        playing_ = on;
        if (!on) clearSeqNotes();
        seqPos_ = 0; seqStep_ = -1;
    }
    bool playing() const { return playing_; }

    // ---------------------------------------------------------------- ljud
    void process(float* L, float* R, int n) {
        int done = 0;
        while (done < n) {
            int chunk = strumKor(n - done);   // CHORDS: strummade toner som väntar
            // glidet utjämnas och läggs på i bitar om 32 sampel (ingen hackig filtersvepning)
            const double tgt = glidMode_ > 0 ? std::max(std::max(glidTarget_, midiSlide_), wheel_) : 0.0;
            const bool glid = glidMode_ > 0 && (glidSm_ > 1e-5 || tgt > 0.0);
            if (glid) {
                chunk = std::min(chunk, 32);
                glidSm_ += (tgt - glidSm_) * (1.0 - std::exp(-chunk / (sr_ * 0.025)));
                if (tgt <= 0.0 && glidSm_ < 1e-4) glidSm_ = 0.0;
                applyGlid();
            }
#if BRIS_MPE
            // modhjulet som slide för alla toner, utjämnat på samma sätt (ingen hackig kurva)
            {
                const double wt = glidMode() > 0 ? wheel_ : 0.0;
                if (wheelSm_ != wt || wheelDirty_) {
                    chunk = std::min(chunk, 32);
                    wheelSm_ += (wt - wheelSm_) * (1.0 - std::exp(-chunk / (sr_ * 0.025)));
                    if (std::fabs(wt - wheelSm_) < 1e-4) wheelSm_ = wt;
                    medMpe([&](auto& m) { m.globalSlide(wheelSm_); });
                    wheelDirty_ = false;
                }
            }
#endif
            if (playing_) {
                const double stepLen = sr_ * 60.0 / bpm_ / pattern_.rate;
                if (seqPos_ <= 0.0) { advanceStep(); seqPos_ += stepLen; }
                chunk = std::min(chunk, std::max(1, (int)std::ceil(seqPos_)));
                seqPos_ -= chunk;
            }
            if (arpOn()) chunk = arpRun(chunk);
            syn().process(L + done, R + done, chunk);
            // modhjulet i läget RETURN: står det still 0,2 s glider effekten tillbaka till noll (räknas med bitens slutliga längd)
            if (wheelReturn_ && wheel_ > 0.0) { wheelStill_ += chunk; if (wheelStill_ > (int)(0.2 * sr_)) wheel_ = 0.0; }
            done += chunk;
        }
        // motorn som just lämnades klingar ut (den får inga nya toner), tills den har varit tyst en stund
        if (forra_ >= 0 && forra_ != mot_) {
            Motor& f = motorRef(forra_);
            float tL[256], tR[256]; float topp = 0.0f;
            for (int k = 0; k < n; k += 256) {
                const int c = std::min(256, n - k);
                f.process(tL, tR, c);
                for (int s = 0; s < c; ++s) { L[k + s] += tL[s]; R[k + s] += tR[s]; topp = std::max(topp, std::max(std::fabs(tL[s]), std::fabs(tR[s]))); }
            }
            forraTyst_ = topp < 1e-5f ? forraTyst_ + n : 0;
            if (forraTyst_ > sr_ * 0.5) { f.reset(); forra_ = -1; }
        }
        if (driveOn_) vibe_.process(L, R, n);
        if (rvbOn_) rum_.process(L, R, n);
        if (tapeOn_) {   // bandet: bandspelaren (REC LEVEL, inspelning, uppspelning) och bandets klang (SLITEN)
            band_.process(L, R, n);
            if (band_.tagSlut()) sfx_.spela(Ljudeffekter::UPP);   // bandet tog slut: knapparna hoppar upp
            tape_.process(L, R, n);
        } else if (band_.lage() != Bandspelare::STOPP || band_.fart() != 0.0) band_.reset();   // av = ljudet orört
        if (kornOn_) korn_.process(L, R, n);   // KORN (granulärt) efter bandet, före MOOD
        mood_.process(L, R, n);   // alltid: mikrolooper lyssnar även när den är av (båda av = ljudet oförändrat)
        sfx_.process(L, R, n);    // apparatens ljud, torrt

        // mätare
        float pl = meters_.peakL * 0.9f, pr = meters_.peakR * 0.9f;
        for (int s = 0; s < n; ++s) {
            pl = std::max(pl, std::fabs(L[s])); pr = std::max(pr, std::fabs(R[s]));
            if (++scopeDec_ >= 2) { scopeDec_ = 0; meters_.scope[scopeW_] = 0.5f * (L[s] + R[s]); scopeW_ = (scopeW_ + 1) % kScopeLen; }
        }
        meters_.peakL = pl; meters_.peakR = pr;
        if (mot_ == 1) { meters_.env = (float)og_.envelope(); meters_.lfo = (float)og_.lfo(); meters_.voiceMask = og_.voiceMask(); }
        else if (mot_ == 2) { meters_.env = (float)sj_.envelope(); meters_.lfo = (float)sj_.lfo(); meters_.voiceMask = sj_.voiceMask(); }
        else if (mot_ == 3) { meters_.env = (float)sv_.envelope(); meters_.lfo = (float)sv_.lfo(); meters_.voiceMask = sv_.voiceMask(); }
        else if (mot_ == 4) { meters_.env = (float)on_.envelope(); meters_.lfo = (float)on_.lfo(); meters_.voiceMask = on_.voiceMask(); }
        else if (mot_ == 5) { meters_.env = (float)kr_.envelope(); meters_.lfo = (float)kr_.lfo(); meters_.voiceMask = kr_.voiceMask(); }
        else if (mot_ == 6) { meters_.env = (float)std::min(1.0, pu_.peak() * 2.0); meters_.lfo = 0; meters_.voiceMask = pu_.voiceMask(); }   // trumljuden som klingar
        else if (mot_ == 7) { meters_.env = (float)sp_.envelope(); meters_.lfo = (float)sp_.lfo(); meters_.voiceMask = sp_.voiceMask(); }
        else { meters_.env = (float)synth_.envelope(); meters_.lfo = (float)synth_.lfo(); meters_.voiceMask = synth_.voiceMask(); }
        meters_.wpos = (float)sp_.extra();
        meters_.step = playing_ ? seqStep_ : -1;
#if BRIS_MPE
        { double sl = 0; medMpe([&](auto& m) { sl = m.slideNow(); }); meters_.glid = (float)sl; }
#else
        meters_.glid = (float)glidSm_;
#endif
        meters_.followRoot = fRoot_; meters_.followMask = fMask_; meters_.arpNote = arpNote_;
        meters_.bandPos = (float)band_.position(); meters_.bandFart = (float)band_.fart(); meters_.bandInsp = (float)band_.inspelat();
        meters_.bandSek = (float)band_.sekunder(); meters_.bandVuL = band_.vuL(); meters_.bandVuR = band_.vuR();
        meters_.bandLage = band_.lage() + (band_.paus() ? 8 : 0);
    }

    const Meters& meters() const { return meters_; }
    int scopeWrite() const { return scopeW_; }   // var i ringbufferten nästa värde skrivs
    Synth& synth() { return synth_; }

private:
    // ---------------------------------------------------------------- röster (tangenter, pads, arp delar på dem)
    void voiceOn(int o, int v) {
        if (o < 0 || o > 127) return;
        if (voiceRef_[o]++ > 0) synthOff(o);   // samma ton igen: starta om
        synthOn(o, v);
    }
    void voiceOff(int o) {
        if (o < 0 || o > 127 || voiceRef_[o] <= 0) return;
        if (--voiceRef_[o] == 0) synthOff(o);
    }

    // ---------------------------------------------------------------- CHORDS (BLONDA CHORDS / CHR.1)
    // Tangenterna i zonen (24 tangenter från chzone) spelar ackord i zonens oktav, alltid samma oktav för samma tangent,
    // tangenterna utanför zonen som vanligt. Med ARP spelar arpen ackordet (som en pad), annars slås tonerna an med
    // strum (ms mellan tonerna, i den riktning chdir väljer). FOLLOW rättar melodin till ackordets skala.
    static constexpr int kZon = 24, kAckTon = 6, kStrumMax = 64;
public:
    bool ackordTangent(int n) const { return chMode_ > 0 && !chRec_ && n >= chZone_ && n < chZone_ + kZon; }
    // egna ackord (OWN), tangent k i zonen: tonerna (absoluta tonnummer, högst sex); n = 0 tömmer
    void setEgetAckord(int k, const int* nt, int n) {
        if (k < 0 || k >= kZon) return;
        egnaN_[k] = std::max(0, std::min(kAckTon, n));
        for (int i = 0; i < egnaN_[k]; ++i) egna_[k][i] = std::max(0, std::min(127, nt[i]));
    }
    int egetAckord(int k, int* nt) const { if (k < 0 || k >= kZon) return 0; for (int i = 0; i < egnaN_[k]; ++i) nt[i] = egna_[k][i]; return egnaN_[k]; }
    // REC: medan man spelar in ett eget ackord spelar zonen vanliga toner (så att man kan lägga ackordet var som helst)
    void setAckordRec(bool on) { if (on && !chRec_) ackordAllaAv(); chRec_ = on; }
    // tonerna som tangent n spelar just nu (för tester och gränssnittet), antal
    int ackordToner(int n, int* nt) const { const int k = n - chZone_; if (k < 0 || k >= kZon) return 0; for (int i = 0; i < chKey_[k].c; ++i) nt[i] = chKey_[k].nt[i]; return chKey_[k].c; }
private:
    struct AckTangent { bool held = false; int c = 0, nt[kAckTon]{}; bool fired[kAckTon]{}; int vel = 100; bool arp = false; };
    struct Strum { int k, i, left; };
    static int skalaTon(int note, int scale) {
        if (scale <= 0) return note;
        static const int MIN[7] = {0, 2, 3, 5, 7, 8, 10}, MAJ[7] = {0, 2, 4, 5, 7, 9, 11};
        const int root = (scale - 1) % 12; const int* set = scale <= 12 ? MIN : MAJ;
        auto i = [&](int x) { const int pc = ((x - root) % 12 + 12) % 12; for (int j = 0; j < 7; ++j) if (set[j] == pc) return true; return false; };
        for (int d = 0; d <= 2; ++d) { if (note - d >= 0 && i(note - d)) return note - d; if (note + d <= 127 && i(note + d)) return note + d; }
        return note;
    }
    void ackordPa(int n, int vel) {
        const int k = n - chZone_;
        ackordAv(n);
        int nt[kAckTon], c = 0;
        const int mode = chMode_;
        if (mode == 1 || (mode == 4 && egnaN_[k] == 0)) nt[c++] = mode == 1 ? skalaTon(n, chScale_) : n;
        else if (mode == 4) { for (int i = 0; i < egnaN_[k]; ++i) nt[c++] = egna_[k][i]; }
        else if (mode == 2) { const AckordInfo& a = kAckord[chBank_][k]; const int anchor = chZone_ - 5; for (int i = 0; i < a.n; ++i) nt[c++] = anchor + a.t[i]; }
        else {   // SPLIT: moll på de nedre tolv, dur på de övre (samma grundtoner)
            const bool dur = k >= 12; const int root = n - (dur ? 12 : 0);
            nt[c++] = root; nt[c++] = root + (dur ? 4 : 3); nt[c++] = root + 7;
            if (ch7_) nt[c++] = root + (dur ? 11 : 10);
        }
        std::sort(nt, nt + c);
        if (c > 1) {   // omvändning: lägsta upp en oktav (eller högsta ner), en gång per steg
            for (int s = 0; s < chInv_; ++s) { nt[0] += 12; std::sort(nt, nt + c); }
            for (int s = 0; s > chInv_; --s) { nt[c - 1] -= 12; std::sort(nt, nt + c); }
        }
        int ord[kAckTon]; for (int i = 0; i < c; ++i) ord[i] = i;
        const bool ner = chDir_ == 1 || (chDir_ == 2 && chAlt_);
        if (chDir_ == 2) chAlt_ = !chAlt_;
        if (ner) std::reverse(ord, ord + c);
        if (chDir_ == 3) for (int i = c - 1; i > 0; --i) { chRng_ ^= chRng_ << 13; chRng_ ^= chRng_ >> 17; chRng_ ^= chRng_ << 5; std::swap(ord[i], ord[chRng_ % (uint32_t)(i + 1)]); }
        AckTangent& t = chKey_[k];
        t.held = true; t.c = 0; t.vel = std::max(1, std::min(127, vel)); t.arp = arpOn();
        const int strum = (int)std::lround(chStrum_ * 0.001 * sr_);
        int rang = 0;
        for (int r = 0; r < c; ++r) {
            const int x = nt[ord[r]] + 12 * chOct_;
            if (x < 0 || x > 127) continue;
            const int i = t.c++; t.nt[i] = x; t.fired[i] = false;
            if (t.arp) { padNote(x, t.vel); t.fired[i] = true; continue; }
            const int d = rang++ * strum;
            if (d <= 0) { voiceOn(x, t.vel); t.fired[i] = true; }
            else if (nStrum_ < kStrumMax) strum_[nStrum_++] = {k, i, d};
        }
        if (c > 1 && !t.arp) skala(t.nt, t.c);   // FOLLOW: melodin följer ackordet (med ARP gör padens ackord det)
        meters_.keys[n >> 5] |= 1u << (n & 31);
        ++meters_.noteCount;
    }
    void ackordAv(int n) {
        const int k = n - chZone_;
        if (k < 0 || k >= kZon) return;
        AckTangent& t = chKey_[k];
        if (!t.held) return;
        for (int j = 0; j < nStrum_;) { if (strum_[j].k == k) strum_[j] = strum_[--nStrum_]; else ++j; }
        if (t.arp) { bool annan = false; for (int j = 0; j < kZon; ++j) if (j != k && chKey_[j].held && chKey_[j].arp) annan = true; if (!annan) padClear(); }
        else for (int i = 0; i < t.c; ++i) if (t.fired[i]) voiceOff(t.nt[i]);
        t = AckTangent();
        if (keyOut_[n] < 0 && midiHeld_[n] == 0) meters_.keys[n >> 5] &= ~(1u << (n & 31));
    }
    void ackordAllaAv() { for (int k = 0; k < kZon; ++k) if (chKey_[k].held) ackordAv(chZone_ + k); nStrum_ = 0; }
    // strummade toner som väntar: räknas ner, och slås an när det är dags (i bitar om högst 32 sampel)
    int strumKor(int chunk) {
        if (nStrum_ == 0) return chunk;
        chunk = std::min(chunk, 32);
        for (int j = 0; j < nStrum_;) {
            Strum& st = strum_[j];
            if ((st.left -= chunk) <= 0) {
                AckTangent& t = chKey_[st.k];
                if (t.held && st.i < t.c && !t.fired[st.i]) { voiceOn(t.nt[st.i], t.vel); t.fired[st.i] = true; }
                strum_[j] = strum_[--nStrum_];
            } else ++j;
        }
        return chunk;
    }
    bool ackordHalls() const { for (int k = 0; k < kZon; ++k) if (chKey_[k].held) return true; return false; }

    // ---------------------------------------------------------------- ARP
    bool arpOn() const { return iArp_ >= 0 && val_[iArp_] > 0.5; }
    // Arpens toner: padens ackord om en pad hålls, annars tangenterna som inte spelar direkt. Stigande ordning.
    int arpSource(int* nt, int* vel) const {
        int c = 0;
        if (nPad_ > 0) { for (int n = 0; n < 128; ++n) if (pad_[n]) { nt[c] = n; vel[c++] = padVel_[n]; } }
        else {
            bool used[128]{}; int uv[128]{};
            for (int k = 0; k < 128; ++k) if (keyOut_[k] >= 0 && !keyDirect_[k]) { used[keyOut_[k]] = true; uv[keyOut_[k]] = keyVel_[k]; }
            for (int n = 0; n < 128; ++n) if (used[n]) { nt[c] = n; vel[c++] = uv[n]; }
        }
        return c;
    }
    void arpStop() { if (arpNote_ >= 0) { voiceOff(arpNote_); arpNote_ = -1; } }
    // ARP slogs på/av medan något hölls: tonerna byter mellan att spelas direkt och av arpen
    void arpToggled() {
        if (arpOn()) {
            for (int n = 0; n < 128; ++n) if (pad_[n]) voiceOff(n);
            if (nPad_ == 0) for (int k = 0; k < 128; ++k) if (keyOut_[k] >= 0 && keyDirect_[k]) { voiceOff(keyOut_[k]); keyDirect_[k] = false; }
            arpPos_ = 0.0; arpIdx_ = -1; arpDir_ = 1;
        } else {
            arpStop();
            for (int n = 0; n < 128; ++n) if (pad_[n]) voiceOn(n, padVel_[n]);
            for (int k = 0; k < 128; ++k) if (keyOut_[k] >= 0 && !keyDirect_[k]) { voiceOn(keyOut_[k], keyVel_[k]); keyDirect_[k] = true; }
        }
    }
    // Kör arpen fram till nästa händelse (steg eller släpp) och returnerar hur många sampel som får renderas nu.
    int arpRun(int chunk) {
        static const double kDiv[6] = {1.0, 2.0, 3.0, 4.0, 6.0, 8.0};   // 1/4 1/8 1/8T 1/16 1/16T 1/32
        int nt[128], vel[128];
        const int cnt = arpSource(nt, vel);
        if (cnt == 0) { arpStop(); arpPos_ = 0.0; arpIdx_ = -1; arpDir_ = 1; return chunk; }   // nästa ton direkt när något hålls
        const double stepLen = sr_ * 60.0 / bpm_ / kDiv[std::max(0, std::min(5, (int)val_[iArpR_]))];
        if (arpNote_ >= 0 && arpOff_ <= 0.0) arpStop();
        if (arpPos_ <= 0.0) {
            const int oct = std::max(1, std::min(4, (int)val_[iArpO_])), tot = cnt * oct, mode = (int)val_[iArpM_];
            if (mode == 0) arpIdx_ = (arpIdx_ + 1) % tot;
            else if (mode == 1) arpIdx_ = (arpIdx_ < 0 || arpIdx_ >= tot) ? tot - 1 : (arpIdx_ - 1 + tot) % tot;
            else if (mode == 2) {
                if (tot == 1) arpIdx_ = 0;
                else {
                    if (arpIdx_ < 0) { arpIdx_ = 0; arpDir_ = 1; }
                    else { if (arpIdx_ + arpDir_ >= tot || arpIdx_ + arpDir_ < 0) arpDir_ = -arpDir_; arpIdx_ = std::min(tot - 1, std::max(0, arpIdx_ + arpDir_)); }
                }
            } else {
                rng_ ^= rng_ << 13; rng_ ^= rng_ >> 17; rng_ ^= rng_ << 5;
                arpIdx_ = (int)(rng_ % (uint32_t)tot);
            }
            const int note = std::min(127, nt[arpIdx_ % cnt] + 12 * (arpIdx_ / cnt));
            arpStop();
            voiceOn(note, vel[arpIdx_ % cnt]); arpNote_ = note; ++meters_.noteCount;
            arpPos_ += stepLen;
            arpOff_ = std::max(1.0, std::min(1.0, val_[iArpG_]) * stepLen);
        }
        int c = std::min(chunk, std::max(1, (int)std::ceil(arpPos_)));
        if (arpNote_ >= 0 && arpOff_ > 0.0) c = std::min(c, std::max(1, (int)std::ceil(arpOff_)));
        arpPos_ -= c; arpOff_ -= c;
        return c;
    }

    // ---------------------------------------------------------------- FOLLOW: skalan ur padens ackord
    void deriveScale() {
        int nt[128], c = 0;
        for (int n = 0; n < 128; ++n) if (pad_[n]) nt[c++] = n;
        skala(nt, c);
    }
    // skalan för ett ackord (tonerna i stigande ordning): FOLLOW rättar tangenterna till den
    void skala(const int* nt, int c) {
        if (c <= 0) return;
        int low = nt[0], rel = 0;
        for (int i = 1; i < c; ++i) low = std::min(low, nt[i]);
        for (int i = 0; i < c; ++i) rel |= 1 << ((nt[i] - low) % 12);
        auto has = [rel](int i) { return (rel >> i) & 1; };
        // dur, mixolydisk, lydisk, moll (eolisk), dorisk, frygisk, lokrisk – relativt grundtonen
        const int ION = 0xAB5, MIX = 0x6B5, LYD = 0xAD5, AEO = 0x5AD, DOR = 0x6AD, PHR = 0x5AB, LOC = 0x56B;
        int sc;
        if (has(4)) sc = has(10) ? MIX : ((has(6) && !has(7)) ? LYD : ION);
        else if (has(3)) sc = (has(6) && !has(7)) ? LOC : (has(9) ? DOR : (has(1) ? PHR : AEO));
        else sc = has(10) ? MIX : ION;
        sc |= rel;
        const int root = low % 12;
        fRoot_ = root;
        fMask_ = ((sc << root) | (sc >> (12 - root))) & 0xFFF;
    }
    int snap(int n) const {
        if (fMask_ == 0) return n;
        const int pc = n % 12;
        if ((fMask_ >> pc) & 1) return n;
        for (int d = 1; d < 12; ++d) {
            if ((fMask_ >> ((pc + d) % 12)) & 1) return std::min(127, n + d);
            if ((fMask_ >> ((pc - d + 12) % 12)) & 1) return std::max(0, n - d);
        }
        return n;
    }

    void updExpr() {
        double sl = 0, pr = 0;
        for (int c = 0; c < 16; ++c) if (chNotes_[c] > 0) { sl = std::max(sl, slide_[c]); if (c != 0) pr = std::max(pr, press_[c]); }
        midiSlide_ = sl;
        if (mpe_ && std::fabs(pr - pressOut_) > 1e-9) { pressOut_ = pr; syn().aftertouch(pr); }
    }
    void clearExpr() {
        for (int c = 0; c < 16; ++c) { chNotes_[c] = 0; slide_[c] = 0; press_[c] = 0; }
        midiSlide_ = 0; if (pressOut_ > 0.0) { pressOut_ = 0; syn().aftertouch(0); }
    }
    void applyBend(int ch) {
        const double semis = bend_[ch] * bendRange_[ch];
        const double br = std::max(1.0, iBendr_ >= 0 ? val_[iBendr_] : 2.0);
        syn().pitchBend(std::min(1.0, std::max(-1.0, semis / br)));
    }

    // glidet som slide för alla toner i den hemliga motorn (BRIS: tonerna spelas på kanal 0), med motorns slide-mål
    template <class F> void medMotor(F&& f) {
        switch (mot_) {
            case 1: f(og_); break;
            case 2: f(sj_); break;
            case 3: f(sv_); break;
            case 4: f(on_); break;
            case 5: f(kr_); break;
            case 7: f(sp_); break;
            default: break;
        }
    }
    void motorSlide(double v) {
        medMotor([&](auto& m) {
            const int j = m.findParam("slm");
            if (j >= 0 && (int)m.getParam(j) != glidMode_) m.setParam(j, glidMode_);
            m.channelSlide(0, v);
        });
    }
    void applyGlid() {
        const CoreParams& cp = coreParams();
        if (mot_ > 0) {
            motorSlide(glidSm_); glidApplied_ = glidSm_;
            return;
        }
        const GlidInfo& g = kGlid[glidMode_ - 1];
        const int i = glidIdx_[glidMode_ - 1];
        if (i < 0) return;
        const ParamInfo& p = cp.info[i];
        synth_.setParam(cp.brisIdx[i], std::min(p.max, std::max(p.min, val_[i] + glidSm_ * g.depth * (p.max - p.min))));
        if (g.rate && iRate_ >= 0) {
            const double base = val_[iRate_], to = std::max(base, kGlidRate);
            synth_.setParam(cp.brisIdx[iRate_], base + (to - base) * std::min(1.0, glidSm_ * 4.0));
        }
        glidApplied_ = glidSm_;
    }
    void glidRestore() {
        if (glidMode_ <= 0) return;
        const CoreParams& cp = coreParams();
        if (mot_ > 0) { motorSlide(0.0); return; }
        const int i = glidIdx_[glidMode_ - 1];
        if (i >= 0) synth_.setParam(cp.brisIdx[i], val_[i]);
        if (iRate_ >= 0) synth_.setParam(cp.brisIdx[iRate_], val_[iRate_]);
    }

    void applyExtra() {
        const CoreParams& cp = coreParams();
        double rvb = val_[cp.find("rvb")], rsize = val_[cp.find("rsize")], drive = val_[cp.find("drive")];
        rum_.setParam(iWet_, 0.55 * rvb);
        rum_.setParam(iSize_, rsize);
        rum_.setParam(iDecay_, 0.25 + 0.65 * rsize);
        vibe_.setParam(iDrive_, 100.0 * drive);
        vibe_.setParam(iOut_, -9.0 * drive);   // håller nivån ungefär när drive ökar
        if (rvb > 0.0005 && !rvbOn_) rum_.reset();
        if (drive > 0.0005 && !driveOn_) vibe_.reset();
        rvbOn_ = rvb > 0.0005; driveOn_ = drive > 0.0005;
        const bool tape = iTape_ >= 0 && val_[iTape_] > 0.5;
        if (tape && !tapeOn_) tape_.reset();
        tapeOn_ = tape;
        const bool kornPa = iKorn_ >= 0 && val_[iKorn_] > 0.5;
        if (kornPa && !kornOn_) korn_.reset();   // slås på: tomt minne, inga gamla korn
        kornOn_ = kornPa;
        if (iRec_ >= 0) band_.setNiva(val_[iRec_]);
        // VOICES: BRIS och de hemliga synthmotorerna (inte trummaskinen) får 6/8/12 röster, aldrig färre än sina egna
        if (iVoices_ >= 0) {
            static const int kAntal[3] = {0, 8, 12};
            const int n = kAntal[std::max(0, std::min(2, (int)val_[iVoices_]))];
            synth_.setVoices(std::max(n, Synth::kDefaultVoices));
            og_.setVoices(std::max(n, OrgelMotor::kDefaultVoices)); sj_.setVoices(std::max(n, SlojaMotor::kDefaultVoices));
            sv_.setVoices(std::max(n, StavMotor::kDefaultVoices)); on_.setVoices(std::max(n, OneMotor::kDefaultVoices));
            kr_.setVoices(std::max(n, KorMotor::kDefaultVoices)); sp_.setVoices(std::max(n, SpektrumMotor::kDefaultVoices));
        }
        if (iWhold_ >= 0) wheelReturn_ = val_[iWhold_] > 0.5;
        if (iChMode_ >= 0) {
            const int mode = (int)val_[iChMode_], zon = (int)val_[iChZone_];
            if (mode != chMode_ || zon != chZone_ || (int)val_[iChBank_] != chBank_) ackordAllaAv();   // byte: inga hängande toner
            chMode_ = mode; chZone_ = zon; chBank_ = std::max(0, std::min(kNumBanker - 1, (int)val_[iChBank_]));
            chScale_ = (int)val_[iChScale_]; chStrum_ = val_[iChStrum_]; chDir_ = (int)val_[iChDir_];
            chInv_ = (int)val_[iChInv_]; chOct_ = (int)val_[iChOct_]; ch7_ = val_[iCh7_] > 0.5;
            // FOLLOW i NOTE med en vald skala: resten av tangenterna följer skalan direkt (i de andra lägena följer de
            // ackordet som spelas, se ackordPa). Bara när läget eller skalan byts, så PADS kan styra däremellan.
            const int sk = (chMode_ == 1 && chScale_ > 0) ? chScale_ : 0;
            if (sk != chSkalaFoljd_) {
                chSkalaFoljd_ = sk;
                if (sk > 0) {
                    const int root = (sk - 1) % 12, sc = sk <= 12 ? 0x5AD : 0xAB5;   // ren moll / dur
                    fRoot_ = root; fMask_ = ((sc << root) | (sc >> (12 - root))) & 0xFFF;
                }
            }
        }
    }

    void advanceStep() {
        seqStep_ = (seqStep_ + 1) % kSeqSteps;
        // släpp toner som slutar här
        for (int k = 0; k < nActive_;) {
            if (--active_[k].left <= 0) { syn().noteOff(active_[k].note); active_[k] = active_[--nActive_]; }
            else ++k;
        }
        for (int i = 0; i < pattern_.count; ++i) {
            const SeqNote& sn = pattern_.notes[i];
            if (sn.step != seqStep_ || sn.len == 0) continue;
            // samma ton spelas redan av frasen: starta om
            for (int k = 0; k < nActive_; ++k)
                if (active_[k].note == sn.note) { syn().noteOff(sn.note); active_[k] = active_[--nActive_]; break; }
            syn().noteOn(sn.note, std::max(1, (int)sn.vel)); ++meters_.noteCount;
            if (nActive_ < kMaxSeqNotes) active_[nActive_++] = {sn.note, (int)sn.len};
        }
    }
    void clearSeqNotes() {
        for (int k = 0; k < nActive_; ++k) syn().noteOff(active_[k].note);
        nActive_ = 0;
    }
    // Byt motor: tonerna som klingar i den gamla släpps och får klinga ut (den gamla räknas tills den är tyst),
    // glidet flyttar med, och böj/tryck börjar om.
    void bytMotor(int m) {
        m = std::max(0, std::min(kNumMotorer, m));
        if (m == mot_) return;
        glidRestore();
        Motor& gammal = syn();
        gammal.allNotesOff(); gammal.pitchBend(0); gammal.aftertouch(0); gammal.modWheel(0);
        if (forra_ >= 0 && forra_ != m) motorRef(forra_).reset();   // en tredje motor klingade fortfarande: tyst
        forra_ = mot_; forraTyst_ = 0;
        mot_ = m;
        wheelDirty_ = true;   // BRIS MPE: den nya motorn får hjulets slide
        nActive_ = 0;
        for (int n = 0; n < 128; ++n) voiceRef_[n] = 0;
        glidApplied_ = 0.0;
    }

    Synth synth_;
    OrgelMotor og_;     // ORGELN (ORGEL MPE)
    SlojaMotor sj_;     // NORRSKEN (SLÖJA MPE)
    StavMotor sv_;      // NATTÅGET (STAV MPE)
    OneMotor on_;       // ANALOG (ONE MPE)
    KorMotor kr_;       // KÖREN (KÖR MPE)
    rytm::Rytm pu_;     // KNAPPSATSEN (trummaskinen RYTM: inget uttryck per ton, trumljuden klingar ut av sig själva)
    SpektrumMotor sp_;  // SPEKTRUM (SPEKTRUM MPE, wavetable)
    int mot_ = 0, forra_ = -1;  // motorn som spelar (0 = BRIS), och den som klingar ut efter ett byte (-1 = ingen)
    double forraTyst_ = 0.0;
    GenEffect<rum::Dsp> rum_;
    GenEffect<vibe::Dsp> vibe_;
    GenEffect<mood::Dsp> mood_;
    GenEffect<sliten::Dsp> tape_;   // bandet (BLONDA SLITEN), för den hemliga patchen KASSETTEN
    GenEffect<korn::Dsp> korn_;     // KORN (granulärt) under FX
    Bandspelare band_;              // bandspelaren i KASSETTEN (inspelning och spolning, REC LEVEL)
    Ljudeffekter sfx_;              // apparatens ljud (knappar, lucka, band)
    int iWet_ = -1, iSize_ = -1, iDecay_ = -1, iDrive_ = -1, iOut_ = -1;
    int glidIdx_[kNumGlid]{}, iRate_ = -1, glidMode_ = 0;
    double glidTarget_ = 0.0, glidSm_ = 0.0, glidApplied_ = 0.0;
    // MPE / uttryck per kanal
    int chNotes_[16]{}, rpnMsb_[16]{127, 127, 127, 127, 127, 127, 127, 127, 127, 127, 127, 127, 127, 127, 127, 127},
        rpnLsb_[16]{127, 127, 127, 127, 127, 127, 127, 127, 127, 127, 127, 127, 127, 127, 127, 127},
        bendRange_[16]{2, 48, 48, 48, 48, 48, 48, 48, 48, 48, 48, 48, 48, 48, 48, 48}, lastCh_ = 0, iBendr_ = -1;
    double slide_[16]{}, press_[16]{}, bend_[16]{}, midiSlide_ = 0.0, pressOut_ = 0.0;
    bool mpe_ = false;
    int iSlm_ = -1;   // BRIS MPE: slide-målet
    int iVoices_ = -1, iWhold_ = -1;
    // CHORDS
    int iChMode_ = -1, iChBank_ = -1, iChScale_ = -1, iChStrum_ = -1, iChDir_ = -1, iChInv_ = -1, iChOct_ = -1, iCh7_ = -1, iChZone_ = -1;
    int chMode_ = 0, chBank_ = 0, chScale_ = 0, chDir_ = 0, chInv_ = 0, chOct_ = 0, chZone_ = 53;
    int chSkalaFoljd_ = 0;   // skalan som FOLLOW senast fick från CHORDS NOTE (0 = ingen)
    double chStrum_ = 35.0;
    bool ch7_ = false, chRec_ = false, chAlt_ = false;
    uint32_t chRng_ = 0x92d68ca2u;
    AckTangent chKey_[kZon];
    Strum strum_[kStrumMax]{}; int nStrum_ = 0;
    int egna_[kZon][kAckTon]{}, egnaN_[kZon]{};
    // modhjulet (CC 1) när SLIDE UP har ett mål: glider som fingret (wheel_ 0..1). wheelReturn_ (RETURN): tillbaka till
    // noll när hjulet har stått still en stund (wheelStill_, sampel sedan det sist rörde sig), även medan tonen hålls;
    // glidets utjämning gör kurvan snabb och mjuk. Utan mål går hjulet till motorn som förut.
    double wheel_ = 0.0, wheelSm_ = 0.0;
    bool wheelReturn_ = false, wheelDirty_ = false;
    int wheelStill_ = 0;
#if BRIS_MPE
    int uiCh_[128]{}, uiUsed_[16]{}, uiNext_ = 0;   // tangenterna på skärmen: kanal per ton
#endif
    bool rvbOn_ = false, driveOn_ = false, tapeOn_ = false, kornOn_ = false;
    int iTape_ = -1, iKorn_ = -1, iRec_ = -1;
    double val_[kMaxParams]{};
    // tangenter, pads, arp, FOLLOW
    int keyOut_[128]{}, keyVel_[128]{}, padVel_[128]{}, voiceRef_[128]{}, nPad_ = 0;
    uint8_t midiHeld_[128]{};   // MIDI-toner som gick direkt till motorn (MPE) och hålls
    bool keyDirect_[128]{}, pad_[128]{}, follow_ = false;
    int fRoot_ = -1, fMask_ = 0;
    int iArp_ = -1, iArpM_ = -1, iArpR_ = -1, iArpO_ = -1, iArpG_ = -1, arpNote_ = -1, arpIdx_ = -1, arpDir_ = 1;
    double arpPos_ = 0.0, arpOff_ = 0.0;
    uint32_t rng_ = 2463534242u;
    double sr_ = 48000.0, bpm_ = 120.0;

    Pattern pattern_{};
    bool playing_ = false;
    double seqPos_ = 0.0;
    int seqStep_ = -1;
    struct Active { int note; int left; };
    Active active_[kMaxSeqNotes]{};
    int nActive_ = 0;

    Meters meters_{};
    int scopeW_ = 0, scopeDec_ = 0;
};

}  // namespace blonda::app
