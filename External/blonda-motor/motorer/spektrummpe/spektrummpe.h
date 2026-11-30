// BLONDA SPEKTRUM MPE – SPEKTRUM där varje ton har eget uttryck (MPE): egen böj, egen slide och eget tryck.
//
// Ljudet kommer från spektrummpe_gen.h (generator/spektrum.py med mpe=True) och är SPEKTRUM sampel för sampel när inget uttryck
// används. Slide styr det som parametern slm väljer (se slideTargets i spektrummpe.json). Röstfördelningen är BRIS
// (bris/bris_motor.h), MPE-hanteringen bris/mpe_motor.h.
#pragma once
#include "bris/mpe_motor.h"
#include "spektrummpe_gen.h"
#include "spektrummpe_ljud.h"

namespace blonda::spektrummpe {

struct SpektrumMpeTabell {
    static constexpr int kNumParams = spektrummpe::kNumParams, kNumPresets = spektrummpe::kNumPresets;
    static constexpr int kLage = P_lage, kUniint = P_uniint, kBendr = P_bendr;
    static const ParamInfo* params() { return kParams; }
    static const PresetInfo* presets() { return kPresets; }
    static const PresetValue* presetValues() { return kPresetValues; }
};

class SpektrumMpe : public bris::MpeMotor<SpektrumMpeDsp, SpektrumMpeTabell, 6, 12> {
public:
    const char* name() const override { return "BLONDA SPEKTRUM MPE"; }
};

}  // namespace blonda::spektrummpe
