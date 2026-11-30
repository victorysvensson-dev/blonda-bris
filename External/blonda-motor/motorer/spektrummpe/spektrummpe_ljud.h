// GENERERAD FIL – ändra inte för hand. Källa: generator/spektrummpe_ljud.py
#pragma once
#include "blonda/motor.h"

namespace blonda::spektrummpe {

constexpr int kNumParams = 26;
enum ParamId {
    P_tab = 0,
    P_pos = 1,
    P_penv = 2,
    P_plfo = 3,
    P_prate = 4,
    P_cut = 5,
    P_res = 6,
    P_fenv = 7,
    P_sub = 8,
    P_aa = 9,
    P_ad = 10,
    P_asus = 11,
    P_ar = 12,
    P_vela = 13,
    P_lage = 14,
    P_uniint = 15,
    P_porta = 16,
    P_detune = 17,
    P_mwosc = 18,
    P_chorus = 19,
    P_dtime = 20,
    P_dfb = 21,
    P_dmix = 22,
    P_bendr = 23,
    P_vol = 24,
    P_slm = 25,
};
inline const ParamInfo kParams[kNumParams] = {
    {"tab", "Wavetable", 0.0, 7.0, 0.0, true, false},
    {"pos", "Position", 0.0, 1.0, 0.25, false, false},
    {"penv", "Env > Position", 0.0, 1.0, 0.3, false, false},
    {"plfo", "LFO > Position", 0.0, 1.0, 0.15, false, false},
    {"prate", "LFO Rate", 0.0, 1.0, 0.3, false, false},
    {"cut", "Cutoff", 0.0, 1.0, 0.75, false, false},
    {"res", "Resonance", 0.0, 1.0, 0.15, false, false},
    {"fenv", "Env > Cutoff", 0.0, 1.0, 0.25, false, false},
    {"sub", "Sub", 0.0, 1.0, 0.1, false, false},
    {"aa", "Attack", 0.0, 1.0, 0.05, false, false},
    {"ad", "Decay", 0.0, 1.0, 0.5, false, false},
    {"asus", "Sustain", 0.0, 1.0, 0.8, false, false},
    {"ar", "Release", 0.0, 1.0, 0.45, false, false},
    {"vela", "Velocity > Amp", 0.0, 1.0, 0.4, false, false},
    {"lage", "Voice Mode", 0.0, 3.0, 0.0, true, false},
    {"uniint", "Unison Interval", -12.0, 12.0, 0.0, true, false},
    {"porta", "Portamento", 0.0, 1.0, 0.0, false, false},
    {"detune", "Detune", 0.0, 1.0, 0.15, false, false},
    {"mwosc", "Wheel > Position", 0.0, 1.0, 0.5, false, false},
    {"chorus", "Chorus", 0.0, 1.0, 0.3, false, false},
    {"dtime", "Delay Time", 0.0, 1.0, 0.4, false, false},
    {"dfb", "Delay Feedback", 0.0, 1.0, 0.35, false, false},
    {"dmix", "Delay Mix", 0.0, 1.0, 0.15, false, false},
    {"bendr", "Bend Range", 0.0, 12.0, 2.0, true, true},
    {"vol", "Volume", 0.0, 1.0, 0.7, false, true},
    {"slm", "Slide Target", 0.0, 5.0, 1.0, true, true},
};

constexpr int kNumPresets = 9;
constexpr int kNumFactoryBank = 8;
inline const PresetValue kPresetValues[131] = {
    {0, 6.0}, {1, 0.3}, {2, 0.35}, {3, 0.45}, {4, 0.22}, {5, 0.8},
    {7, 0.1}, {8, 0.15}, {9, 0.45}, {10, 0.6}, {11, 0.85}, {12, 0.62},
    {17, 0.3}, {19, 0.55}, {22, 0.25}, {20, 0.55}, {21, 0.45}, {0, 0.0},
    {1, 0.2}, {2, 0.5}, {3, 0.25}, {4, 0.3}, {5, 0.85}, {7, 0.15},
    {9, 0.02}, {10, 0.55}, {11, 0.45}, {12, 0.6}, {19, 0.45}, {22, 0.3},
    {20, 0.45}, {21, 0.45}, {0, 3.0}, {1, 0.35}, {2, 0.2}, {3, 0.55},
    {4, 0.18}, {5, 0.7}, {7, 0.05}, {8, 0.1}, {9, 0.55}, {10, 0.6},
    {11, 0.9}, {12, 0.6}, {17, 0.4}, {19, 0.65}, {22, 0.15}, {0, 5.0},
    {1, 0.05}, {2, 0.55}, {3, 0.0}, {5, 0.5}, {6, 0.3}, {7, 0.45},
    {8, 0.4}, {9, 0.0}, {10, 0.4}, {11, 0.5}, {12, 0.25}, {14, 2.0},
    {16, 0.15}, {17, 0.1}, {19, 0.1}, {22, 0.0}, {0, 4.0}, {1, 0.45},
    {2, 0.2}, {3, 0.8}, {4, 0.15}, {5, 0.75}, {7, 0.1}, {9, 0.35},
    {10, 0.6}, {11, 0.8}, {12, 0.55}, {17, 0.25}, {19, 0.4}, {22, 0.2},
    {20, 0.6}, {21, 0.5}, {0, 7.0}, {1, 0.3}, {2, 0.4}, {3, 0.2},
    {4, 0.5}, {5, 0.85}, {6, 0.2}, {7, 0.2}, {9, 0.0}, {10, 0.45},
    {11, 0.55}, {12, 0.4}, {19, 0.2}, {22, 0.25}, {20, 0.3}, {21, 0.35},
    {0, 2.0}, {1, 0.4}, {2, 0.3}, {3, 0.1}, {4, 0.4}, {5, 0.45},
    {6, 0.25}, {7, 0.5}, {8, 0.5}, {9, 0.0}, {10, 0.42}, {11, 0.6},
    {12, 0.25}, {14, 2.0}, {19, 0.15}, {22, 0.0}, {0, 1.0}, {1, 0.06},
    {2, 0.4}, {3, 0.1}, {4, 0.55}, {5, 0.65}, {6, 0.25}, {7, 0.35},
    {9, 0.01}, {10, 0.5}, {11, 0.75}, {12, 0.35}, {14, 2.0}, {16, 0.12},
    {17, 0.25}, {19, 0.3}, {22, 0.25}, {20, 0.38}, {21, 0.3},
};
inline const PresetInfo kPresets[kNumPresets] = {
    {"init", 0, 0},
    {"spektrum", 0, 17},
    {"glasvåg", 17, 15},
    {"formantkör", 32, 15},
    {"synkbas", 47, 17},
    {"kamsvep", 64, 16},
    {"digital", 80, 16},
    {"pulsbas", 96, 16},
    {"såglead", 112, 19},
};

}  // namespace blonda::spektrummpe
