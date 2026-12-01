// GENERERAD FIL – ändra inte för hand. Källa: generator/korn.py
#pragma once
#include "blonda/motor.h"
#include "korn_gen.h"

namespace blonda::korn {

inline constexpr const char* kName = "BLONDA KORN";
using Dsp = KornDsp;
constexpr int kNumParams = 22;
inline const ParamInfo kParams[kNumParams] = {
    {"gmix", "Grain Mix", 0.0, 1.0, 0.35, false, false},
    {"gvol", "Grain Vol", 0.0, 1.0, 0.8067, false, false},
    {"fb", "Feedback", 0.0, 1.0, 0.47, false, false},
    {"ofs", "Offset", 0.0, 1.0, 0.29, false, false},
    {"spray", "Spray", 0.0, 1.0, 0.33, false, false},
    {"dens", "Density", 0.0, 1.0, 0.63, false, false},
    {"drnd", "Density Random", 0.0, 1.0, 0.2, false, false},
    {"size", "Size", 0.0, 1.0, 0.73, false, false},
    {"srnd", "Size Random", 0.0, 1.0, 0.39, false, false},
    {"pitch", "Pitch", -24.0, 24.0, -0.3, false, false},
    {"prnd", "Pitch Random", 0.0, 12.0, 1.0, false, false},
    {"fine", "Random Fine", 0.0, 1.0, 0.5, false, false},
    {"gdir", "Grain Direction", 0.0, 2.0, 1.0, true, false},
    {"shape", "Grain Shape", 0.0, 1.0, 0.5, false, false},
    {"crush", "Grain Crush", 0.0, 1.0, 0.0, false, false},
    {"width", "Width", 0.0, 1.0, 1.0, false, false},
    {"prate", "Pan Rate", 0.0, 1.0, 0.4, false, false},
    {"pamt", "Pan Amount", 0.0, 1.0, 0.8, false, false},
    {"prand", "Random Pan", 0.0, 1.0, 1.0, false, false},
    {"lp", "Tone LP", 0.0, 1.0, 1.0, false, false},
    {"hp", "Tone HP", 0.0, 1.0, 0.0, false, false},
    {"frz", "Freeze", 0.0, 1.0, 0.0, true, false},
};

}  // namespace blonda::korn
