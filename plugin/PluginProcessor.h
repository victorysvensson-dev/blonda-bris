// BLONDA BRIS – pluggens ljuddel (AU, VST3, AUv3, Standalone). Ljudet kommer från core/bris_core.h.
#pragma once
#include <juce_audio_processors/juce_audio_processors.h>
#include <juce_gui_extra/juce_gui_extra.h>

#include <array>
#include <atomic>

#include "bris_core.h"
#include "midistyr.h"

class BrisProcessor : public juce::AudioProcessor, private juce::Timer {
public:
    BrisProcessor();
    ~BrisProcessor() override { stopTimer(); }

    // ---- AudioProcessor
    void prepareToPlay(double sampleRate, int samplesPerBlock) override;
    void releaseResources() override {}
    bool isBusesLayoutSupported(const BusesLayout& layouts) const override;
    void processBlock(juce::AudioBuffer<float>&, juce::MidiBuffer&) override;
    using AudioProcessor::processBlock;

    juce::AudioProcessorEditor* createEditor() override;
    bool hasEditor() const override { return true; }

    const juce::String getName() const override { return "BLONDA BRIS"; }
    bool acceptsMidi() const override { return true; }
    bool supportsMPE() const override { return true; }   // MPE-klaviaturer: slide, tryck och böj per ton (se Core::midi)
    bool producesMidi() const override { return false; }
    bool isMidiEffect() const override { return false; }
    double getTailLengthSeconds() const override { return 4.0; }

    // fabriksljuden som program (i ljudlistans ordning, växt för växt)
    int getNumPrograms() override { return blonda::app::kNumFactory; }
    int getCurrentProgram() override;
    void setCurrentProgram(int index) override;
    const juce::String getProgramName(int index) override;
    void changeProgramName(int, const juce::String&) override {}

    void getStateInformation(juce::MemoryBlock& destData) override;
    void setStateInformation(const void* data, int sizeInBytes) override;

    // ---- för gränssnittet (meddelandetråden)
    int numParams() const { return (int)params.size(); }
    juce::RangedAudioParameter* param(int i) const { return params[(size_t)i]; }
    int findParam(const juce::String& id) const;
    double paramValue(int i) const { return params[(size_t)i]->convertFrom0to1(params[(size_t)i]->getValue()); }
    void setParamFromUi(int i, double v);
    void gesture(int i, bool begin);
    void loadPreset(int factoryIndex);            // fabriksljud (blonda-motors index)
    int currentPreset() const { return preset.load(); }

    void uiNote(bool on, int note, int vel);      // tangenter i gränssnittet -> ljudtråden
    void uiGlid(int mode, float amount);   // glidets läge (och i BRIS mängden från skärmens tangenter)
    int getGlidMode() const;               // BRIS MPE: motorns slide-mål (parametern slm)
    // egna ljud: sparas i en fil per produkt (BLONDA BRIS / BLONDA BRIS MPE), gemensam för alla projekt
    static juce::File userPresetFile();
    juce::var loadUserPresets() const;
    void saveUserPresets(const juce::var& list) const;
    void uiSlide(int note, float v);       // BRIS MPE: ett fingers slide på sin ton (gränssnittet -> ljudtråden)
    void uiPad(const juce::var& notes, int vel, int pad = 4);   // ackordpad nr pad (0-3, 4 = den gamla enda): tonerna (tom = släpp)
    void uiPadSlide(int pad, float v);                       // padens glid (fingret upp/ner på paden)
    void uiFollow(bool on) { follow.store(on); }    // FOLLOW: tangenterna följer padens skala
    void uiBand(int cmd, bool tyst = false);        // KASSETTEN: bandspelarens knappar (Bandspelare::Kommando)
    void uiSfx(int id, float styrka, float fart);   // apparatens ljud (lucka, band in), tajmade av gränssnittet
    bool getFollow() const { return follow.load(); }
    void allNotesOff() { panic.store(true); }
    void setPattern(const juce::var& pattern);    // rullen
    juce::var getPattern() const { return patternVar; }
    void setPlaying(bool on) { playReq.store(on ? 1 : 0); }
    bool isSeqPlaying() const { return seqPlaying.load(); }
    void setUiTempo(double bpm) { uiTempo.store(juce::jlimit(30.0, 300.0, bpm)); }
    double getUiTempo() const { return uiTempo.load(); }
    double getHostTempo() const { return hostTempo.load(); }   // 0 = värden anger inget tempo
    juce::String uiState;

    // ---- MIDI learn och OP-1 field (core/midistyr.h). Kopplingarna sparas i en fil per produkt, gemensam för alla
    // projekt. CC som styr ratter tas om hand i ljudtråden och sätts på meddelandetråden (även med fönstret stängt);
    // det som styr gränssnittet (OP-1:s grå och orange ratt, pressarna, en inlärd CC) hämtas av fönstret.
    static juce::File midiLearnFile();
    juce::var getMidiKarta() const;                 // { "cc": "parameter-id", ... }
    void setMidiKarta(const juce::var& karta);      // sätter och sparar
    void setLar(bool on) { larA.store(on); }        // MIDI learn: nästa CC fångas och skickas till gränssnittet
    bool op1Inkopplad() const { return op1A.load(); }
    void setOp1(bool on) { op1A.store(on); }        // (testerna; annars följer den enhetslistan)
    void hanteraMidi();                             // händelser från ljudtråden: ratter, och gränssnittets kö
    std::vector<juce::var> taUiHandelser() { auto v = std::move(uiHandelser); uiHandelser.clear(); return v; }

    struct MeterSnap { blonda::app::Meters m; };
    bool readMeters(MeterSnap& out);   // false om inget nytt

private:
    void applyProgramToHost(int factoryIndex);
    void timerCallback() override;
    void sokOp1();
    void satt01(int i, double x);

    // MIDI learn / OP-1: kopplingarna (meddelandetråden skriver, ljudtråden läser), händelser ljudtråd -> meddelandetråd
    blonda::app::MidiStyr styr;                       // ljudtråden
    std::array<std::atomic<int>, 128> lardA {};       // CC -> parameterindex (-1)
    std::atomic<bool> op1A { false }, larA { false };
    juce::AbstractFifo midiFifo { 256 };
    std::array<blonda::app::MidiStyr::Hand, 256> midiBuf {};
    std::vector<juce::var> uiHandelser;               // till gränssnittet
    int op1Idx[blonda::app::kNumMotorer + 1][2] {};   // OP-1:s blå och ockra ratt per motor (parameterindex)
    int iMotorP = -1, sokRakna = 0, op1Senast = -1;

    juce::AudioProcessorValueTreeState apvts;
    std::vector<juce::RangedAudioParameter*> params;
    std::vector<double> applied;
    blonda::app::Core core;

    std::atomic<int> preset { 65 };

    // gränssnittets toner -> ljudtråden (en skrivare, en läsare)
    struct NoteEv { uint8_t on, note, vel; float f = 0.0f; };
    juce::AbstractFifo noteFifo { 256 };
    std::array<NoteEv, 256> noteBuf {};
    std::atomic<bool> panic { false };
    std::atomic<bool> follow { false };          // sparas i projektet

    // apparatens ljud (knappar, lucka, band), avkodade ur BinaryData i konstruktorn; kärnan får pekare
    std::vector<float> sfxData[blonda::app::Ljudeffekter::kAntal];
    double sfxRate[blonda::app::Ljudeffekter::kAntal] {};
    void loadSfx();

    // rullen
    juce::SpinLock patLock;
    blonda::app::Pattern patPending {};
    bool patDirty = false;
    juce::var patternVar;
    std::atomic<int> playReq { -1 };
    std::atomic<bool> seqPlaying { false };
    std::atomic<double> uiTempo { 120.0 }, hostTempo { 0.0 };

    // mätare
    juce::SpinLock meterLock;
    MeterSnap meterSnap;
    bool meterNew = false;

    JUCE_DECLARE_NON_COPYABLE_WITH_LEAK_DETECTOR(BrisProcessor)
};
