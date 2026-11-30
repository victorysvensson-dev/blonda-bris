// GENERERAD FIL – ändra inte för hand.
// Källa: generator/one.py
// Översatt med generator/genexpr2cpp.py från samma GenExpr som Max for Live-pluggen kör.
#pragma once
#include "blonda/gen_runtime.h"
#include <cstring>

namespace blonda::one {

struct OneDsp {
    static constexpr int kNumOutputs = 6;
    static constexpr int kNumGenParams = 87;
    double samplerate = 48000.0;
    gen::Noise rng;

    // Param (sätts utifrån)
    double o1w = 1.0;
    double o1r = 0.0;
    double o1l = 0.8;
    double o2w = 1.0;
    double o2r = 0.0;
    double o2s = 0.0;
    double o2f = 0.2;
    double o2l = 0.0;
    double o3w = 1.0;
    double o3r = -1.0;
    double o3s = 0.0;
    double o3f = -0.2;
    double o3l = 0.0;
    double noi = 0.0;
    double drv = 0.2;
    double pw = 0.5;
    double lfopwm = 0.0;
    double cut = 0.6;
    double res = 0.1;
    double eg1 = 0.35;
    double kbd = 0.5;
    double fa = 0.05;
    double fd = 0.45;
    double fs = 0.3;
    double fr = 0.4;
    double aa = 0.02;
    double ad = 0.45;
    double asus = 0.8;
    double ar = 0.4;
    double lwave = 0.0;
    double lrate = 0.45;
    double lfoosc = 0.0;
    double lfocut = 0.0;
    double lfoamp = 0.0;
    double mwosc = 0.6;
    double mwcut = 0.0;
    double lage = 0.0;
    double porta = 0.0;
    double detune = 0.1;
    double uniint = 0.0;
    double chorus = 0.3;
    double dtime = 0.35;
    double dfb = 0.3;
    double dmix = 0.0;
    double velf = 0.3;
    double vela = 0.5;
    double bendr = 2.0;
    double vol = 0.7;
    double bend = 0.0;
    double mw = 0.0;
    double at = 0.0;
    double n0 = 60.0;
    double g0 = 0.0;
    double t0 = 0.0;
    double n1 = 60.0;
    double g1 = 0.0;
    double t1 = 0.0;
    double n2 = 60.0;
    double g2 = 0.0;
    double t2 = 0.0;
    double n3 = 60.0;
    double g3 = 0.0;
    double t3 = 0.0;
    double n4 = 60.0;
    double g4 = 0.0;
    double t4 = 0.0;
    double n5 = 60.0;
    double g5 = 0.0;
    double t5 = 0.0;
    double n6 = 60.0;
    double g6 = 0.0;
    double t6 = 0.0;
    double n7 = 60.0;
    double g7 = 0.0;
    double t7 = 0.0;
    double n8 = 60.0;
    double g8 = 0.0;
    double t8 = 0.0;
    double n9 = 60.0;
    double g9 = 0.0;
    double t9 = 0.0;
    double n10 = 60.0;
    double g10 = 0.0;
    double t10 = 0.0;
    double n11 = 60.0;
    double g11 = 0.0;
    double t11 = 0.0;

    // History (tillstånd mellan sampel)
    double m_lph = 0.0;
    double m_lsh = 0.0;
    double m_lsm = 0.0;
    double m_lrs = 20240917.0;
    double m_pk = 0.0;
    double m_ci = 0.0;
    double m_cp0 = 0.0;
    double m_cp1 = 0.25;
    double m_cp2 = 0.5;
    double m_cp3 = 0.75;
    double m_dw = 0.0;
    double m_sDt = 0.3;
    double m_dlpL = 0.0;
    double m_dlpR = 0.0;
    double m_dcxL = 0.0;
    double m_dcyL = 0.0;
    double m_dcxR = 0.0;
    double m_dcyR = 0.0;
    double m_v0_lt = 0.0;
    double m_v0_s1 = 0.0;
    double m_v0_e1 = 0.0;
    double m_v0_s2 = 0.0;
    double m_v0_e2 = 0.0;
    double m_v0_vel = 0.0;
    double m_v0_pn = 60.0;
    double m_v0_ph = 0.0;
    double m_v0_f_s1 = 0.0;
    double m_v0_f_s2 = 0.0;
    double m_v0_f_s3 = 0.0;
    double m_v0_f_s4 = 0.0;
    double m_v0_p2 = 0.37;
    double m_v0_p3 = 0.71;
    double m_v0_dp = 0.0;
    double m_v1_lt = 0.0;
    double m_v1_s1 = 0.0;
    double m_v1_e1 = 0.0;
    double m_v1_s2 = 0.0;
    double m_v1_e2 = 0.0;
    double m_v1_vel = 0.0;
    double m_v1_pn = 60.0;
    double m_v1_ph = 0.0;
    double m_v1_f_s1 = 0.0;
    double m_v1_f_s2 = 0.0;
    double m_v1_f_s3 = 0.0;
    double m_v1_f_s4 = 0.0;
    double m_v1_p2 = 0.58;
    double m_v1_p3 = 0.84;
    double m_v1_dp = 0.173;
    double m_v2_lt = 0.0;
    double m_v2_s1 = 0.0;
    double m_v2_e1 = 0.0;
    double m_v2_s2 = 0.0;
    double m_v2_e2 = 0.0;
    double m_v2_vel = 0.0;
    double m_v2_pn = 60.0;
    double m_v2_ph = 0.0;
    double m_v2_f_s1 = 0.0;
    double m_v2_f_s2 = 0.0;
    double m_v2_f_s3 = 0.0;
    double m_v2_f_s4 = 0.0;
    double m_v2_p2 = 0.79;
    double m_v2_p3 = 0.97;
    double m_v2_dp = 0.346;
    double m_v3_lt = 0.0;
    double m_v3_s1 = 0.0;
    double m_v3_e1 = 0.0;
    double m_v3_s2 = 0.0;
    double m_v3_e2 = 0.0;
    double m_v3_vel = 0.0;
    double m_v3_pn = 60.0;
    double m_v3_ph = 0.0;
    double m_v3_f_s1 = 0.0;
    double m_v3_f_s2 = 0.0;
    double m_v3_f_s3 = 0.0;
    double m_v3_f_s4 = 0.0;
    double m_v3_p2 = 0.0;
    double m_v3_p3 = 0.1;
    double m_v3_dp = 0.519;
    double m_v4_lt = 0.0;
    double m_v4_s1 = 0.0;
    double m_v4_e1 = 0.0;
    double m_v4_s2 = 0.0;
    double m_v4_e2 = 0.0;
    double m_v4_vel = 0.0;
    double m_v4_pn = 60.0;
    double m_v4_ph = 0.0;
    double m_v4_f_s1 = 0.0;
    double m_v4_f_s2 = 0.0;
    double m_v4_f_s3 = 0.0;
    double m_v4_f_s4 = 0.0;
    double m_v4_p2 = 0.21;
    double m_v4_p3 = 0.23;
    double m_v4_dp = 0.692;
    double m_v5_lt = 0.0;
    double m_v5_s1 = 0.0;
    double m_v5_e1 = 0.0;
    double m_v5_s2 = 0.0;
    double m_v5_e2 = 0.0;
    double m_v5_vel = 0.0;
    double m_v5_pn = 60.0;
    double m_v5_ph = 0.0;
    double m_v5_f_s1 = 0.0;
    double m_v5_f_s2 = 0.0;
    double m_v5_f_s3 = 0.0;
    double m_v5_f_s4 = 0.0;
    double m_v5_p2 = 0.42;
    double m_v5_p3 = 0.36;
    double m_v5_dp = 0.865;
    double m_v6_lt = 0.0;
    double m_v6_s1 = 0.0;
    double m_v6_e1 = 0.0;
    double m_v6_s2 = 0.0;
    double m_v6_e2 = 0.0;
    double m_v6_vel = 0.0;
    double m_v6_pn = 60.0;
    double m_v6_ph = 0.0;
    double m_v6_f_s1 = 0.0;
    double m_v6_f_s2 = 0.0;
    double m_v6_f_s3 = 0.0;
    double m_v6_f_s4 = 0.0;
    double m_v6_p2 = 0.63;
    double m_v6_p3 = 0.49;
    double m_v6_dp = 1.038;
    double m_v7_lt = 0.0;
    double m_v7_s1 = 0.0;
    double m_v7_e1 = 0.0;
    double m_v7_s2 = 0.0;
    double m_v7_e2 = 0.0;
    double m_v7_vel = 0.0;
    double m_v7_pn = 60.0;
    double m_v7_ph = 0.0;
    double m_v7_f_s1 = 0.0;
    double m_v7_f_s2 = 0.0;
    double m_v7_f_s3 = 0.0;
    double m_v7_f_s4 = 0.0;
    double m_v7_p2 = 0.84;
    double m_v7_p3 = 0.62;
    double m_v7_dp = 1.211;
    double m_v8_lt = 0.0;
    double m_v8_s1 = 0.0;
    double m_v8_e1 = 0.0;
    double m_v8_s2 = 0.0;
    double m_v8_e2 = 0.0;
    double m_v8_vel = 0.0;
    double m_v8_pn = 60.0;
    double m_v8_ph = 0.0;
    double m_v8_f_s1 = 0.0;
    double m_v8_f_s2 = 0.0;
    double m_v8_f_s3 = 0.0;
    double m_v8_f_s4 = 0.0;
    double m_v8_p2 = 0.05;
    double m_v8_p3 = 0.75;
    double m_v8_dp = 1.384;
    double m_v9_lt = 0.0;
    double m_v9_s1 = 0.0;
    double m_v9_e1 = 0.0;
    double m_v9_s2 = 0.0;
    double m_v9_e2 = 0.0;
    double m_v9_vel = 0.0;
    double m_v9_pn = 60.0;
    double m_v9_ph = 0.0;
    double m_v9_f_s1 = 0.0;
    double m_v9_f_s2 = 0.0;
    double m_v9_f_s3 = 0.0;
    double m_v9_f_s4 = 0.0;
    double m_v9_p2 = 0.26;
    double m_v9_p3 = 0.88;
    double m_v9_dp = 1.557;
    double m_v10_lt = 0.0;
    double m_v10_s1 = 0.0;
    double m_v10_e1 = 0.0;
    double m_v10_s2 = 0.0;
    double m_v10_e2 = 0.0;
    double m_v10_vel = 0.0;
    double m_v10_pn = 60.0;
    double m_v10_ph = 0.0;
    double m_v10_f_s1 = 0.0;
    double m_v10_f_s2 = 0.0;
    double m_v10_f_s3 = 0.0;
    double m_v10_f_s4 = 0.0;
    double m_v10_p2 = 0.47;
    double m_v10_p3 = 0.01;
    double m_v10_dp = 1.73;
    double m_v11_lt = 0.0;
    double m_v11_s1 = 0.0;
    double m_v11_e1 = 0.0;
    double m_v11_s2 = 0.0;
    double m_v11_e2 = 0.0;
    double m_v11_vel = 0.0;
    double m_v11_pn = 60.0;
    double m_v11_ph = 0.0;
    double m_v11_f_s1 = 0.0;
    double m_v11_f_s2 = 0.0;
    double m_v11_f_s3 = 0.0;
    double m_v11_f_s4 = 0.0;
    double m_v11_p2 = 0.68;
    double m_v11_p3 = 0.14;
    double m_v11_dp = 1.903;

    // Data (minnesbuffertar)
    gen::Data chb{4096, 2};
    gen::Data dlb{52000, 2};

    // nollställ allt tillstånd (som när gen~ laddas)
    void reset() {
        m_lph = 0.0;
        m_lsh = 0.0;
        m_lsm = 0.0;
        m_lrs = 20240917.0;
        m_pk = 0.0;
        m_ci = 0.0;
        m_cp0 = 0.0;
        m_cp1 = 0.25;
        m_cp2 = 0.5;
        m_cp3 = 0.75;
        m_dw = 0.0;
        m_sDt = 0.3;
        m_dlpL = 0.0;
        m_dlpR = 0.0;
        m_dcxL = 0.0;
        m_dcyL = 0.0;
        m_dcxR = 0.0;
        m_dcyR = 0.0;
        m_v0_lt = 0.0;
        m_v0_s1 = 0.0;
        m_v0_e1 = 0.0;
        m_v0_s2 = 0.0;
        m_v0_e2 = 0.0;
        m_v0_vel = 0.0;
        m_v0_pn = 60.0;
        m_v0_ph = 0.0;
        m_v0_f_s1 = 0.0;
        m_v0_f_s2 = 0.0;
        m_v0_f_s3 = 0.0;
        m_v0_f_s4 = 0.0;
        m_v0_p2 = 0.37;
        m_v0_p3 = 0.71;
        m_v0_dp = 0.0;
        m_v1_lt = 0.0;
        m_v1_s1 = 0.0;
        m_v1_e1 = 0.0;
        m_v1_s2 = 0.0;
        m_v1_e2 = 0.0;
        m_v1_vel = 0.0;
        m_v1_pn = 60.0;
        m_v1_ph = 0.0;
        m_v1_f_s1 = 0.0;
        m_v1_f_s2 = 0.0;
        m_v1_f_s3 = 0.0;
        m_v1_f_s4 = 0.0;
        m_v1_p2 = 0.58;
        m_v1_p3 = 0.84;
        m_v1_dp = 0.173;
        m_v2_lt = 0.0;
        m_v2_s1 = 0.0;
        m_v2_e1 = 0.0;
        m_v2_s2 = 0.0;
        m_v2_e2 = 0.0;
        m_v2_vel = 0.0;
        m_v2_pn = 60.0;
        m_v2_ph = 0.0;
        m_v2_f_s1 = 0.0;
        m_v2_f_s2 = 0.0;
        m_v2_f_s3 = 0.0;
        m_v2_f_s4 = 0.0;
        m_v2_p2 = 0.79;
        m_v2_p3 = 0.97;
        m_v2_dp = 0.346;
        m_v3_lt = 0.0;
        m_v3_s1 = 0.0;
        m_v3_e1 = 0.0;
        m_v3_s2 = 0.0;
        m_v3_e2 = 0.0;
        m_v3_vel = 0.0;
        m_v3_pn = 60.0;
        m_v3_ph = 0.0;
        m_v3_f_s1 = 0.0;
        m_v3_f_s2 = 0.0;
        m_v3_f_s3 = 0.0;
        m_v3_f_s4 = 0.0;
        m_v3_p2 = 0.0;
        m_v3_p3 = 0.1;
        m_v3_dp = 0.519;
        m_v4_lt = 0.0;
        m_v4_s1 = 0.0;
        m_v4_e1 = 0.0;
        m_v4_s2 = 0.0;
        m_v4_e2 = 0.0;
        m_v4_vel = 0.0;
        m_v4_pn = 60.0;
        m_v4_ph = 0.0;
        m_v4_f_s1 = 0.0;
        m_v4_f_s2 = 0.0;
        m_v4_f_s3 = 0.0;
        m_v4_f_s4 = 0.0;
        m_v4_p2 = 0.21;
        m_v4_p3 = 0.23;
        m_v4_dp = 0.692;
        m_v5_lt = 0.0;
        m_v5_s1 = 0.0;
        m_v5_e1 = 0.0;
        m_v5_s2 = 0.0;
        m_v5_e2 = 0.0;
        m_v5_vel = 0.0;
        m_v5_pn = 60.0;
        m_v5_ph = 0.0;
        m_v5_f_s1 = 0.0;
        m_v5_f_s2 = 0.0;
        m_v5_f_s3 = 0.0;
        m_v5_f_s4 = 0.0;
        m_v5_p2 = 0.42;
        m_v5_p3 = 0.36;
        m_v5_dp = 0.865;
        m_v6_lt = 0.0;
        m_v6_s1 = 0.0;
        m_v6_e1 = 0.0;
        m_v6_s2 = 0.0;
        m_v6_e2 = 0.0;
        m_v6_vel = 0.0;
        m_v6_pn = 60.0;
        m_v6_ph = 0.0;
        m_v6_f_s1 = 0.0;
        m_v6_f_s2 = 0.0;
        m_v6_f_s3 = 0.0;
        m_v6_f_s4 = 0.0;
        m_v6_p2 = 0.63;
        m_v6_p3 = 0.49;
        m_v6_dp = 1.038;
        m_v7_lt = 0.0;
        m_v7_s1 = 0.0;
        m_v7_e1 = 0.0;
        m_v7_s2 = 0.0;
        m_v7_e2 = 0.0;
        m_v7_vel = 0.0;
        m_v7_pn = 60.0;
        m_v7_ph = 0.0;
        m_v7_f_s1 = 0.0;
        m_v7_f_s2 = 0.0;
        m_v7_f_s3 = 0.0;
        m_v7_f_s4 = 0.0;
        m_v7_p2 = 0.84;
        m_v7_p3 = 0.62;
        m_v7_dp = 1.211;
        m_v8_lt = 0.0;
        m_v8_s1 = 0.0;
        m_v8_e1 = 0.0;
        m_v8_s2 = 0.0;
        m_v8_e2 = 0.0;
        m_v8_vel = 0.0;
        m_v8_pn = 60.0;
        m_v8_ph = 0.0;
        m_v8_f_s1 = 0.0;
        m_v8_f_s2 = 0.0;
        m_v8_f_s3 = 0.0;
        m_v8_f_s4 = 0.0;
        m_v8_p2 = 0.05;
        m_v8_p3 = 0.75;
        m_v8_dp = 1.384;
        m_v9_lt = 0.0;
        m_v9_s1 = 0.0;
        m_v9_e1 = 0.0;
        m_v9_s2 = 0.0;
        m_v9_e2 = 0.0;
        m_v9_vel = 0.0;
        m_v9_pn = 60.0;
        m_v9_ph = 0.0;
        m_v9_f_s1 = 0.0;
        m_v9_f_s2 = 0.0;
        m_v9_f_s3 = 0.0;
        m_v9_f_s4 = 0.0;
        m_v9_p2 = 0.26;
        m_v9_p3 = 0.88;
        m_v9_dp = 1.557;
        m_v10_lt = 0.0;
        m_v10_s1 = 0.0;
        m_v10_e1 = 0.0;
        m_v10_s2 = 0.0;
        m_v10_e2 = 0.0;
        m_v10_vel = 0.0;
        m_v10_pn = 60.0;
        m_v10_ph = 0.0;
        m_v10_f_s1 = 0.0;
        m_v10_f_s2 = 0.0;
        m_v10_f_s3 = 0.0;
        m_v10_f_s4 = 0.0;
        m_v10_p2 = 0.47;
        m_v10_p3 = 0.01;
        m_v10_dp = 1.73;
        m_v11_lt = 0.0;
        m_v11_s1 = 0.0;
        m_v11_e1 = 0.0;
        m_v11_s2 = 0.0;
        m_v11_e2 = 0.0;
        m_v11_vel = 0.0;
        m_v11_pn = 60.0;
        m_v11_ph = 0.0;
        m_v11_f_s1 = 0.0;
        m_v11_f_s2 = 0.0;
        m_v11_f_s3 = 0.0;
        m_v11_f_s4 = 0.0;
        m_v11_p2 = 0.68;
        m_v11_p3 = 0.14;
        m_v11_dp = 1.903;
        chb.clear();
        dlb.clear();
        rng = gen::Noise();
    }

    // pekare till en Param via namn (nullptr om den inte finns)
    double* param(const char* name) {
        if (std::strcmp(name, "o1w") == 0) return &o1w;
        if (std::strcmp(name, "o1r") == 0) return &o1r;
        if (std::strcmp(name, "o1l") == 0) return &o1l;
        if (std::strcmp(name, "o2w") == 0) return &o2w;
        if (std::strcmp(name, "o2r") == 0) return &o2r;
        if (std::strcmp(name, "o2s") == 0) return &o2s;
        if (std::strcmp(name, "o2f") == 0) return &o2f;
        if (std::strcmp(name, "o2l") == 0) return &o2l;
        if (std::strcmp(name, "o3w") == 0) return &o3w;
        if (std::strcmp(name, "o3r") == 0) return &o3r;
        if (std::strcmp(name, "o3s") == 0) return &o3s;
        if (std::strcmp(name, "o3f") == 0) return &o3f;
        if (std::strcmp(name, "o3l") == 0) return &o3l;
        if (std::strcmp(name, "noi") == 0) return &noi;
        if (std::strcmp(name, "drv") == 0) return &drv;
        if (std::strcmp(name, "pw") == 0) return &pw;
        if (std::strcmp(name, "lfopwm") == 0) return &lfopwm;
        if (std::strcmp(name, "cut") == 0) return &cut;
        if (std::strcmp(name, "res") == 0) return &res;
        if (std::strcmp(name, "eg1") == 0) return &eg1;
        if (std::strcmp(name, "kbd") == 0) return &kbd;
        if (std::strcmp(name, "fa") == 0) return &fa;
        if (std::strcmp(name, "fd") == 0) return &fd;
        if (std::strcmp(name, "fs") == 0) return &fs;
        if (std::strcmp(name, "fr") == 0) return &fr;
        if (std::strcmp(name, "aa") == 0) return &aa;
        if (std::strcmp(name, "ad") == 0) return &ad;
        if (std::strcmp(name, "asus") == 0) return &asus;
        if (std::strcmp(name, "ar") == 0) return &ar;
        if (std::strcmp(name, "lwave") == 0) return &lwave;
        if (std::strcmp(name, "lrate") == 0) return &lrate;
        if (std::strcmp(name, "lfoosc") == 0) return &lfoosc;
        if (std::strcmp(name, "lfocut") == 0) return &lfocut;
        if (std::strcmp(name, "lfoamp") == 0) return &lfoamp;
        if (std::strcmp(name, "mwosc") == 0) return &mwosc;
        if (std::strcmp(name, "mwcut") == 0) return &mwcut;
        if (std::strcmp(name, "lage") == 0) return &lage;
        if (std::strcmp(name, "porta") == 0) return &porta;
        if (std::strcmp(name, "detune") == 0) return &detune;
        if (std::strcmp(name, "uniint") == 0) return &uniint;
        if (std::strcmp(name, "chorus") == 0) return &chorus;
        if (std::strcmp(name, "dtime") == 0) return &dtime;
        if (std::strcmp(name, "dfb") == 0) return &dfb;
        if (std::strcmp(name, "dmix") == 0) return &dmix;
        if (std::strcmp(name, "velf") == 0) return &velf;
        if (std::strcmp(name, "vela") == 0) return &vela;
        if (std::strcmp(name, "bendr") == 0) return &bendr;
        if (std::strcmp(name, "vol") == 0) return &vol;
        if (std::strcmp(name, "bend") == 0) return &bend;
        if (std::strcmp(name, "mw") == 0) return &mw;
        if (std::strcmp(name, "at") == 0) return &at;
        if (std::strcmp(name, "n0") == 0) return &n0;
        if (std::strcmp(name, "g0") == 0) return &g0;
        if (std::strcmp(name, "t0") == 0) return &t0;
        if (std::strcmp(name, "n1") == 0) return &n1;
        if (std::strcmp(name, "g1") == 0) return &g1;
        if (std::strcmp(name, "t1") == 0) return &t1;
        if (std::strcmp(name, "n2") == 0) return &n2;
        if (std::strcmp(name, "g2") == 0) return &g2;
        if (std::strcmp(name, "t2") == 0) return &t2;
        if (std::strcmp(name, "n3") == 0) return &n3;
        if (std::strcmp(name, "g3") == 0) return &g3;
        if (std::strcmp(name, "t3") == 0) return &t3;
        if (std::strcmp(name, "n4") == 0) return &n4;
        if (std::strcmp(name, "g4") == 0) return &g4;
        if (std::strcmp(name, "t4") == 0) return &t4;
        if (std::strcmp(name, "n5") == 0) return &n5;
        if (std::strcmp(name, "g5") == 0) return &g5;
        if (std::strcmp(name, "t5") == 0) return &t5;
        if (std::strcmp(name, "n6") == 0) return &n6;
        if (std::strcmp(name, "g6") == 0) return &g6;
        if (std::strcmp(name, "t6") == 0) return &t6;
        if (std::strcmp(name, "n7") == 0) return &n7;
        if (std::strcmp(name, "g7") == 0) return &g7;
        if (std::strcmp(name, "t7") == 0) return &t7;
        if (std::strcmp(name, "n8") == 0) return &n8;
        if (std::strcmp(name, "g8") == 0) return &g8;
        if (std::strcmp(name, "t8") == 0) return &t8;
        if (std::strcmp(name, "n9") == 0) return &n9;
        if (std::strcmp(name, "g9") == 0) return &g9;
        if (std::strcmp(name, "t9") == 0) return &t9;
        if (std::strcmp(name, "n10") == 0) return &n10;
        if (std::strcmp(name, "g10") == 0) return &g10;
        if (std::strcmp(name, "t10") == 0) return &t10;
        if (std::strcmp(name, "n11") == 0) return &n11;
        if (std::strcmp(name, "g11") == 0) return &g11;
        if (std::strcmp(name, "t11") == 0) return &t11;
        return nullptr;
    }

    // ett sampel; out får kNumOutputs värden
    inline void perform(double* out) {
        double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, m_aA = 0.0, m_aD = 0.0, m_aR = 0.0, m_ampm = 0.0;
        double m_ba = 0.0, m_bb = 0.0, m_bc = 0.0, m_bs = 0.0, m_cL = 0.0, m_cR = 0.0, m_ca = 0.0, m_cb = 0.0;
        double m_cc = 0.0, m_cd = 0.0, m_cg = 0.0, m_cutB = 0.0, m_dd = 0.0, m_dg = 0.0, m_dta = 0.0, m_dtb = 0.0;
        double m_dtc = 0.0, m_fA = 0.0, m_fD = 0.0, m_fR = 0.0, m_fbk = 0.0, m_fc = 0.0, m_flt = 0.0, m_fm = 0.0;
        double m_gin = 0.0, m_gv = 0.0, m_ha = 0.0, m_hb = 0.0, m_hc = 0.0, m_i0 = 0.0, m_i1 = 0.0, m_i2 = 0.0;
        double m_i3 = 0.0, m_kk = 0.0, m_lG = 0.0, m_lG2 = 0.0, m_lG4 = 0.0, m_lSg = 0.0, m_lb1 = 0.0, m_lb2 = 0.0;
        double m_lb3 = 0.0, m_lb4 = 0.0, m_lfo = 0.0, m_lg = 0.0, m_lr = 0.0, m_lraw = 0.0, m_lu = 0.0, m_lw = 0.0;
        double m_ly1 = 0.0, m_ly2 = 0.0, m_ly3 = 0.0, m_ly4 = 0.0, m_ly4e = 0.0, m_ma = 0.0, m_mask = 0.0, m_mb = 0.0;
        double m_mc = 0.0, m_md = 0.0, m_me = 0.0, m_mixv = 0.0, m_nz = 0.0, m_oL = 0.0, m_oR = 0.0, m_oa = 0.0;
        double m_ob = 0.0, m_oc = 0.0, m_og = 0.0, m_pn = 0.0, m_pula = 0.0, m_pulb = 0.0, m_pulc = 0.0, m_pwv = 0.0;
        double m_qa = 0.0, m_qb = 0.0, m_qc = 0.0, m_qpa = 0.0, m_qpb = 0.0, m_qpc = 0.0, m_qta = 0.0, m_qtb = 0.0;
        double m_qtc = 0.0, m_r0 = 0.0, m_r1 = 0.0, m_r2 = 0.0, m_r3 = 0.0, m_rd = 0.0, m_rf = 0.0, m_ri = 0.0;
        double m_sawa = 0.0, m_sawb = 0.0, m_sawc = 0.0, m_spread = 0.0, m_sr = 0.0, m_sv = 0.0, m_tp0 = 0.0, m_tp1 = 0.0;
        double m_tp2 = 0.0, m_tp3 = 0.0, m_tria = 0.0, m_trib = 0.0, m_tric = 0.0, m_ug = 0.0, m_vib = 0.0, m_w1 = 0.0;
        double m_w2 = 0.0, m_w3 = 0.0, m_wL = 0.0, m_wR = 0.0, m_xL = 0.0, m_xR = 0.0;
        m_sr = samplerate;
        m_md = gen::clamp(std::floor(lage + 0.5), 0.0, 3.0);
        m_fA = 0.001 * std::pow(10000.0, fa);
        m_fD = (1.0 - std::exp(-1.0 / (m_sr * 0.0012 * std::pow(10000.0, fd))));
        m_fR = (1.0 - std::exp(-1.0 / (m_sr * 0.0012 * std::pow(10000.0, fr))));
        m_aA = 0.001 * std::pow(10000.0, aa);
        m_aD = (1.0 - std::exp(-1.0 / (m_sr * 0.0012 * std::pow(10000.0, ad))));
        m_aR = (1.0 - std::exp(-1.0 / (m_sr * 0.0012 * std::pow(10000.0, ar))));
        m_cg = porta > 0.001 ? 1.0 - std::exp(-1.0 / (m_sr * 0.0015 * std::pow(1300.0, porta))) : 1.0;
        m_lr = 0.1 * std::pow(1000.0, lrate);
        m_lph = m_lph + m_lr / m_sr;
        if (m_lph >= 1.0) { m_lph = m_lph - std::floor(m_lph); m_lrs = gen::wrap(m_lrs * 16807.0, 0.0, 2147483647.0); m_lsh = m_lrs / 1073741823.5 - 1.0; }
        m_lw = gen::clamp(std::floor(lwave + 0.5), 0.0, 4.0);
        m_lraw = m_lw == 0.0 ? 1.0 - 4.0 * std::fabs(m_lph - 0.5) : (m_lw == 1.0 ? 2.0 * m_lph - 1.0 : (m_lw == 2.0 ? 1.0 - 2.0 * m_lph : (m_lw == 3.0 ? (m_lph < 0.5 ? 1.0 : -1.0) : m_lsh)));
        m_lsm = m_lsm + (m_lraw - m_lsm) * (1.0 - std::exp(-1.0 / (m_sr * 0.0007)));
        m_lfo = m_lsm;
        m_nz = rng.next() * (noi * 1.0 + 0.0001);
        m_vib = (lfoosc * lfoosc + (mw + at) * mwosc * 0.35) * 12.0 * m_lfo;
        m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_lfo * lfopwm * 0.45, 0.02, 0.98);
        m_bs = bend * bendr;
        m_w1 = gen::clamp(std::floor(o1w + 0.5), 0.0, 2.0);
        m_w2 = gen::clamp(std::floor(o2w + 0.5), 0.0, 2.0);
        m_w3 = gen::clamp(std::floor(o3w + 0.5), 0.0, 2.0);
        m_r1 = 12.0 * gen::clamp(std::floor(o1r + 0.5), -2.0, 2.0);
        m_r2 = 12.0 * gen::clamp(std::floor(o2r + 0.5), -2.0, 2.0) + std::floor(o2s + 0.5) + o2f * std::fabs(o2f) * 0.5;
        m_r3 = 12.0 * gen::clamp(std::floor(o3r + 0.5), -2.0, 2.0) + std::floor(o3s + 0.5) + o3f * std::fabs(o3f) * 0.5;
        m_gin = 0.35 * (1.0 + drv * drv * 5.0);
        m_og = 0.85 / (1.0 + drv * drv * 1.7);
        m_kk = res * res * 4.3;
        m_cutB = 20.0 * std::pow(1000.0, cut);
        m_spread = m_md == 0.0 ? 1.0 : (m_md == 3.0 ? 0.55 : 0.0);
        m_ug = m_md == 3.0 ? 0.42 : (m_md == 2.0 ? 1.5 : 1.0);
        m_xL = 0.0;
        m_xR = 0.0;
        m_mask = 0.0;
        m_me = 0.0;
        if (t0 != m_v0_lt) { m_v0_lt = t0; m_v0_s1 = 1.0; m_v0_s2 = 1.0; m_v0_vel = g0; }
        if (g0 <= 0.0 && m_v0_s2 > 0.0 && m_v0_s2 < 3.0) { m_v0_s1 = 3.0; m_v0_s2 = 3.0; }
        if (m_v0_s1 == 1.0) { m_v0_e1 = m_v0_e1 + 1.0 / (m_sr * m_fA); if (m_v0_e1 >= 1.0) { m_v0_e1 = 1.0; m_v0_s1 = 2.0; } }
        else if (m_v0_s1 == 2.0) { m_v0_e1 = m_v0_e1 + (fs - m_v0_e1) * m_fD; }
        else if (m_v0_s1 == 3.0) { m_v0_e1 = m_v0_e1 - m_v0_e1 * m_fR; }
        if (m_v0_s2 == 1.0) { m_v0_e2 = m_v0_e2 + 1.0 / (m_sr * m_aA); if (m_v0_e2 >= 1.0) { m_v0_e2 = 1.0; m_v0_s2 = 2.0; } }
        else if (m_v0_s2 == 2.0) { m_v0_e2 = m_v0_e2 + (asus - m_v0_e2) * m_aD; }
        else if (m_v0_s2 == 3.0) { m_v0_e2 = m_v0_e2 - m_v0_e2 * m_aR; if (m_v0_e2 < 0.0002) { m_v0_e2 = 0.0; m_v0_s2 = 0.0; } }
        if (m_v0_s2 > 0.0) {
          m_v0_pn = m_v0_pn + (n0 + detune * detune * 0.6 * -1.0 - m_v0_pn) * m_cg;
          m_v0_dp = gen::wrap(m_v0_dp + 0.070 / m_sr, 0.0, 1.0);
          m_pn = m_v0_pn + m_bs + m_vib + std::sin(gen::kTwoPi * m_v0_dp) * 0.045 + std::sin(gen::kTwoPi * m_v0_dp * 2.7) * 0.02;
          m_dta = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r1 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtb = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r2 + std::sin(gen::kTwoPi * (m_v0_dp * 2.0 + 0.25)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtc = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r3 + std::sin(gen::kTwoPi * (m_v0_dp * 3.0 + 0.6)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_v0_ph = m_v0_ph + m_dta;
          if (m_v0_ph >= 1.0) { m_v0_ph = m_v0_ph - 1.0; }
          m_v0_p2 = m_v0_p2 + m_dtb;
          if (m_v0_p2 >= 1.0) { m_v0_p2 = m_v0_p2 - 1.0; }
          m_v0_p3 = m_v0_p3 + m_dtc;
          if (m_v0_p3 >= 1.0) { m_v0_p3 = m_v0_p3 - 1.0; }
          m_qa = m_v0_ph;
          m_qb = m_v0_p2;
          m_qc = m_v0_p3;
        m_ba = m_qa < m_dta ? (m_qa / m_dta) * 2.0 - (m_qa / m_dta) * (m_qa / m_dta) - 1.0 : (m_qa > 1.0 - m_dta ? ((m_qa - 1.0) / m_dta) * ((m_qa - 1.0) / m_dta) + ((m_qa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_sawa = 2.0 * m_qa - 1.0 - m_ba;
          m_qpa = m_qa + 1.0 - m_pwv;
          m_qpa = m_qpa - std::floor(m_qpa);
        m_ca = m_qpa < m_dta ? (m_qpa / m_dta) * 2.0 - (m_qpa / m_dta) * (m_qpa / m_dta) - 1.0 : (m_qpa > 1.0 - m_dta ? ((m_qpa - 1.0) / m_dta) * ((m_qpa - 1.0) / m_dta) + ((m_qpa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_pula = ((m_qa < m_pwv ? 1.0 : -1.0) + m_ba - m_ca) * 0.8;
          m_qta = m_qa + 0.5;
          m_qta = m_qta - std::floor(m_qta);
        m_ma = m_qa < m_dta ? (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) / 6.0 : (m_qa > 1.0 - m_dta ? (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) / 6.0 : 0.0);
        m_ha = m_qta < m_dta ? (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) / 6.0 : (m_qta > 1.0 - m_dta ? (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) / 6.0 : 0.0);
          m_tria = 1.0 - 4.0 * std::fabs(m_qa - 0.5) + 8.0 * m_dta * (m_ma - m_ha);
          m_oa = m_w1 < 0.5 ? m_tria : (m_w1 < 1.5 ? m_sawa : m_pula);
        m_bb = m_qb < m_dtb ? (m_qb / m_dtb) * 2.0 - (m_qb / m_dtb) * (m_qb / m_dtb) - 1.0 : (m_qb > 1.0 - m_dtb ? ((m_qb - 1.0) / m_dtb) * ((m_qb - 1.0) / m_dtb) + ((m_qb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_sawb = 2.0 * m_qb - 1.0 - m_bb;
          m_qpb = m_qb + 1.0 - m_pwv;
          m_qpb = m_qpb - std::floor(m_qpb);
        m_cb = m_qpb < m_dtb ? (m_qpb / m_dtb) * 2.0 - (m_qpb / m_dtb) * (m_qpb / m_dtb) - 1.0 : (m_qpb > 1.0 - m_dtb ? ((m_qpb - 1.0) / m_dtb) * ((m_qpb - 1.0) / m_dtb) + ((m_qpb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_pulb = ((m_qb < m_pwv ? 1.0 : -1.0) + m_bb - m_cb) * 0.8;
          m_qtb = m_qb + 0.5;
          m_qtb = m_qtb - std::floor(m_qtb);
        m_mb = m_qb < m_dtb ? (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) / 6.0 : (m_qb > 1.0 - m_dtb ? (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) / 6.0 : 0.0);
        m_hb = m_qtb < m_dtb ? (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) / 6.0 : (m_qtb > 1.0 - m_dtb ? (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) / 6.0 : 0.0);
          m_trib = 1.0 - 4.0 * std::fabs(m_qb - 0.5) + 8.0 * m_dtb * (m_mb - m_hb);
          m_ob = m_w2 < 0.5 ? m_trib : (m_w2 < 1.5 ? m_sawb : m_pulb);
        m_bc = m_qc < m_dtc ? (m_qc / m_dtc) * 2.0 - (m_qc / m_dtc) * (m_qc / m_dtc) - 1.0 : (m_qc > 1.0 - m_dtc ? ((m_qc - 1.0) / m_dtc) * ((m_qc - 1.0) / m_dtc) + ((m_qc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_sawc = 2.0 * m_qc - 1.0 - m_bc;
          m_qpc = m_qc + 1.0 - m_pwv;
          m_qpc = m_qpc - std::floor(m_qpc);
        m_cc = m_qpc < m_dtc ? (m_qpc / m_dtc) * 2.0 - (m_qpc / m_dtc) * (m_qpc / m_dtc) - 1.0 : (m_qpc > 1.0 - m_dtc ? ((m_qpc - 1.0) / m_dtc) * ((m_qpc - 1.0) / m_dtc) + ((m_qpc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_pulc = ((m_qc < m_pwv ? 1.0 : -1.0) + m_bc - m_cc) * 0.8;
          m_qtc = m_qc + 0.5;
          m_qtc = m_qtc - std::floor(m_qtc);
        m_mc = m_qc < m_dtc ? (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) / 6.0 : (m_qc > 1.0 - m_dtc ? (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) / 6.0 : 0.0);
        m_hc = m_qtc < m_dtc ? (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) / 6.0 : (m_qtc > 1.0 - m_dtc ? (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) / 6.0 : 0.0);
          m_tric = 1.0 - 4.0 * std::fabs(m_qc - 0.5) + 8.0 * m_dtc * (m_mc - m_hc);
          m_oc = m_w3 < 0.5 ? m_tric : (m_w3 < 1.5 ? m_sawc : m_pulc);
          m_mixv = (m_oa * o1l + m_ob * o2l + m_oc * o3l + m_nz) * m_gin;
          m_fm = m_v0_e1 * eg1 * (1.0 - velf + velf * m_v0_vel) * 7.0 + m_lfo * lfocut * 3.0 + (m_v0_pn - 60.0) / 12.0 * kbd + (mw + at) * mwcut * 4.0;
          m_fc = gen::clamp(m_cutB * 0.9700 * std::pow(2.0, m_fm), 18.0, m_sr * 0.42);
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v0_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v0_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v0_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v0_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_mixv) + m_lSg) / (1.0 + (m_kk) * m_lG4);
        m_lu = std::tanh((m_mixv) - (m_kk) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v0_f_s1 = 2.0 * m_ly1 - m_v0_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v0_f_s2 = 2.0 * m_ly2 - m_v0_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v0_f_s3 = 2.0 * m_ly3 - m_v0_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v0_f_s4 = 2.0 * m_ly4 - m_v0_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kk) * 0.3);
          m_ampm = m_v0_e2 * (1.0 - vela + vela * m_v0_vel) * (1.0 - lfoamp * 0.5 * (1.0 - m_lfo));
          m_sv = m_flt * m_og * m_ampm * m_ug;
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.0);
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.85);
          m_me = gen::max(m_me, m_v0_e2);
          m_mask = m_mask + 1.0;
        }
        if (t1 != m_v1_lt) { m_v1_lt = t1; m_v1_s1 = 1.0; m_v1_s2 = 1.0; m_v1_vel = g1; }
        if (g1 <= 0.0 && m_v1_s2 > 0.0 && m_v1_s2 < 3.0) { m_v1_s1 = 3.0; m_v1_s2 = 3.0; }
        if (m_v1_s1 == 1.0) { m_v1_e1 = m_v1_e1 + 1.0 / (m_sr * m_fA); if (m_v1_e1 >= 1.0) { m_v1_e1 = 1.0; m_v1_s1 = 2.0; } }
        else if (m_v1_s1 == 2.0) { m_v1_e1 = m_v1_e1 + (fs - m_v1_e1) * m_fD; }
        else if (m_v1_s1 == 3.0) { m_v1_e1 = m_v1_e1 - m_v1_e1 * m_fR; }
        if (m_v1_s2 == 1.0) { m_v1_e2 = m_v1_e2 + 1.0 / (m_sr * m_aA); if (m_v1_e2 >= 1.0) { m_v1_e2 = 1.0; m_v1_s2 = 2.0; } }
        else if (m_v1_s2 == 2.0) { m_v1_e2 = m_v1_e2 + (asus - m_v1_e2) * m_aD; }
        else if (m_v1_s2 == 3.0) { m_v1_e2 = m_v1_e2 - m_v1_e2 * m_aR; if (m_v1_e2 < 0.0002) { m_v1_e2 = 0.0; m_v1_s2 = 0.0; } }
        if (m_v1_s2 > 0.0) {
          m_v1_pn = m_v1_pn + (n1 + detune * detune * 0.6 * 1.0 - m_v1_pn) * m_cg;
          m_v1_dp = gen::wrap(m_v1_dp + 0.093 / m_sr, 0.0, 1.0);
          m_pn = m_v1_pn + m_bs + m_vib + std::sin(gen::kTwoPi * m_v1_dp) * 0.045 + std::sin(gen::kTwoPi * m_v1_dp * 2.7) * 0.02;
          m_dta = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r1 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtb = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r2 + std::sin(gen::kTwoPi * (m_v1_dp * 2.0 + 0.25)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtc = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r3 + std::sin(gen::kTwoPi * (m_v1_dp * 3.0 + 0.6)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_v1_ph = m_v1_ph + m_dta;
          if (m_v1_ph >= 1.0) { m_v1_ph = m_v1_ph - 1.0; }
          m_v1_p2 = m_v1_p2 + m_dtb;
          if (m_v1_p2 >= 1.0) { m_v1_p2 = m_v1_p2 - 1.0; }
          m_v1_p3 = m_v1_p3 + m_dtc;
          if (m_v1_p3 >= 1.0) { m_v1_p3 = m_v1_p3 - 1.0; }
          m_qa = m_v1_ph;
          m_qb = m_v1_p2;
          m_qc = m_v1_p3;
        m_ba = m_qa < m_dta ? (m_qa / m_dta) * 2.0 - (m_qa / m_dta) * (m_qa / m_dta) - 1.0 : (m_qa > 1.0 - m_dta ? ((m_qa - 1.0) / m_dta) * ((m_qa - 1.0) / m_dta) + ((m_qa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_sawa = 2.0 * m_qa - 1.0 - m_ba;
          m_qpa = m_qa + 1.0 - m_pwv;
          m_qpa = m_qpa - std::floor(m_qpa);
        m_ca = m_qpa < m_dta ? (m_qpa / m_dta) * 2.0 - (m_qpa / m_dta) * (m_qpa / m_dta) - 1.0 : (m_qpa > 1.0 - m_dta ? ((m_qpa - 1.0) / m_dta) * ((m_qpa - 1.0) / m_dta) + ((m_qpa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_pula = ((m_qa < m_pwv ? 1.0 : -1.0) + m_ba - m_ca) * 0.8;
          m_qta = m_qa + 0.5;
          m_qta = m_qta - std::floor(m_qta);
        m_ma = m_qa < m_dta ? (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) / 6.0 : (m_qa > 1.0 - m_dta ? (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) / 6.0 : 0.0);
        m_ha = m_qta < m_dta ? (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) / 6.0 : (m_qta > 1.0 - m_dta ? (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) / 6.0 : 0.0);
          m_tria = 1.0 - 4.0 * std::fabs(m_qa - 0.5) + 8.0 * m_dta * (m_ma - m_ha);
          m_oa = m_w1 < 0.5 ? m_tria : (m_w1 < 1.5 ? m_sawa : m_pula);
        m_bb = m_qb < m_dtb ? (m_qb / m_dtb) * 2.0 - (m_qb / m_dtb) * (m_qb / m_dtb) - 1.0 : (m_qb > 1.0 - m_dtb ? ((m_qb - 1.0) / m_dtb) * ((m_qb - 1.0) / m_dtb) + ((m_qb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_sawb = 2.0 * m_qb - 1.0 - m_bb;
          m_qpb = m_qb + 1.0 - m_pwv;
          m_qpb = m_qpb - std::floor(m_qpb);
        m_cb = m_qpb < m_dtb ? (m_qpb / m_dtb) * 2.0 - (m_qpb / m_dtb) * (m_qpb / m_dtb) - 1.0 : (m_qpb > 1.0 - m_dtb ? ((m_qpb - 1.0) / m_dtb) * ((m_qpb - 1.0) / m_dtb) + ((m_qpb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_pulb = ((m_qb < m_pwv ? 1.0 : -1.0) + m_bb - m_cb) * 0.8;
          m_qtb = m_qb + 0.5;
          m_qtb = m_qtb - std::floor(m_qtb);
        m_mb = m_qb < m_dtb ? (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) / 6.0 : (m_qb > 1.0 - m_dtb ? (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) / 6.0 : 0.0);
        m_hb = m_qtb < m_dtb ? (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) / 6.0 : (m_qtb > 1.0 - m_dtb ? (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) / 6.0 : 0.0);
          m_trib = 1.0 - 4.0 * std::fabs(m_qb - 0.5) + 8.0 * m_dtb * (m_mb - m_hb);
          m_ob = m_w2 < 0.5 ? m_trib : (m_w2 < 1.5 ? m_sawb : m_pulb);
        m_bc = m_qc < m_dtc ? (m_qc / m_dtc) * 2.0 - (m_qc / m_dtc) * (m_qc / m_dtc) - 1.0 : (m_qc > 1.0 - m_dtc ? ((m_qc - 1.0) / m_dtc) * ((m_qc - 1.0) / m_dtc) + ((m_qc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_sawc = 2.0 * m_qc - 1.0 - m_bc;
          m_qpc = m_qc + 1.0 - m_pwv;
          m_qpc = m_qpc - std::floor(m_qpc);
        m_cc = m_qpc < m_dtc ? (m_qpc / m_dtc) * 2.0 - (m_qpc / m_dtc) * (m_qpc / m_dtc) - 1.0 : (m_qpc > 1.0 - m_dtc ? ((m_qpc - 1.0) / m_dtc) * ((m_qpc - 1.0) / m_dtc) + ((m_qpc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_pulc = ((m_qc < m_pwv ? 1.0 : -1.0) + m_bc - m_cc) * 0.8;
          m_qtc = m_qc + 0.5;
          m_qtc = m_qtc - std::floor(m_qtc);
        m_mc = m_qc < m_dtc ? (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) / 6.0 : (m_qc > 1.0 - m_dtc ? (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) / 6.0 : 0.0);
        m_hc = m_qtc < m_dtc ? (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) / 6.0 : (m_qtc > 1.0 - m_dtc ? (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) / 6.0 : 0.0);
          m_tric = 1.0 - 4.0 * std::fabs(m_qc - 0.5) + 8.0 * m_dtc * (m_mc - m_hc);
          m_oc = m_w3 < 0.5 ? m_tric : (m_w3 < 1.5 ? m_sawc : m_pulc);
          m_mixv = (m_oa * o1l + m_ob * o2l + m_oc * o3l + m_nz) * m_gin;
          m_fm = m_v1_e1 * eg1 * (1.0 - velf + velf * m_v1_vel) * 7.0 + m_lfo * lfocut * 3.0 + (m_v1_pn - 60.0) / 12.0 * kbd + (mw + at) * mwcut * 4.0;
          m_fc = gen::clamp(m_cutB * 0.9820 * std::pow(2.0, m_fm), 18.0, m_sr * 0.42);
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v1_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v1_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v1_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v1_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_mixv) + m_lSg) / (1.0 + (m_kk) * m_lG4);
        m_lu = std::tanh((m_mixv) - (m_kk) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v1_f_s1 = 2.0 * m_ly1 - m_v1_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v1_f_s2 = 2.0 * m_ly2 - m_v1_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v1_f_s3 = 2.0 * m_ly3 - m_v1_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v1_f_s4 = 2.0 * m_ly4 - m_v1_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kk) * 0.3);
          m_ampm = m_v1_e2 * (1.0 - vela + vela * m_v1_vel) * (1.0 - lfoamp * 0.5 * (1.0 - m_lfo));
          m_sv = m_flt * m_og * m_ampm * m_ug;
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.85);
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.0);
          m_me = gen::max(m_me, m_v1_e2);
          m_mask = m_mask + 2.0;
        }
        if (t2 != m_v2_lt) { m_v2_lt = t2; m_v2_s1 = 1.0; m_v2_s2 = 1.0; m_v2_vel = g2; }
        if (g2 <= 0.0 && m_v2_s2 > 0.0 && m_v2_s2 < 3.0) { m_v2_s1 = 3.0; m_v2_s2 = 3.0; }
        if (m_v2_s1 == 1.0) { m_v2_e1 = m_v2_e1 + 1.0 / (m_sr * m_fA); if (m_v2_e1 >= 1.0) { m_v2_e1 = 1.0; m_v2_s1 = 2.0; } }
        else if (m_v2_s1 == 2.0) { m_v2_e1 = m_v2_e1 + (fs - m_v2_e1) * m_fD; }
        else if (m_v2_s1 == 3.0) { m_v2_e1 = m_v2_e1 - m_v2_e1 * m_fR; }
        if (m_v2_s2 == 1.0) { m_v2_e2 = m_v2_e2 + 1.0 / (m_sr * m_aA); if (m_v2_e2 >= 1.0) { m_v2_e2 = 1.0; m_v2_s2 = 2.0; } }
        else if (m_v2_s2 == 2.0) { m_v2_e2 = m_v2_e2 + (asus - m_v2_e2) * m_aD; }
        else if (m_v2_s2 == 3.0) { m_v2_e2 = m_v2_e2 - m_v2_e2 * m_aR; if (m_v2_e2 < 0.0002) { m_v2_e2 = 0.0; m_v2_s2 = 0.0; } }
        if (m_v2_s2 > 0.0) {
          m_v2_pn = m_v2_pn + (n2 + detune * detune * 0.6 * -0.6 - m_v2_pn) * m_cg;
          m_v2_dp = gen::wrap(m_v2_dp + 0.116 / m_sr, 0.0, 1.0);
          m_pn = m_v2_pn + m_bs + m_vib + std::sin(gen::kTwoPi * m_v2_dp) * 0.045 + std::sin(gen::kTwoPi * m_v2_dp * 2.7) * 0.02;
          m_dta = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r1 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtb = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r2 + std::sin(gen::kTwoPi * (m_v2_dp * 2.0 + 0.25)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtc = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r3 + std::sin(gen::kTwoPi * (m_v2_dp * 3.0 + 0.6)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_v2_ph = m_v2_ph + m_dta;
          if (m_v2_ph >= 1.0) { m_v2_ph = m_v2_ph - 1.0; }
          m_v2_p2 = m_v2_p2 + m_dtb;
          if (m_v2_p2 >= 1.0) { m_v2_p2 = m_v2_p2 - 1.0; }
          m_v2_p3 = m_v2_p3 + m_dtc;
          if (m_v2_p3 >= 1.0) { m_v2_p3 = m_v2_p3 - 1.0; }
          m_qa = m_v2_ph;
          m_qb = m_v2_p2;
          m_qc = m_v2_p3;
        m_ba = m_qa < m_dta ? (m_qa / m_dta) * 2.0 - (m_qa / m_dta) * (m_qa / m_dta) - 1.0 : (m_qa > 1.0 - m_dta ? ((m_qa - 1.0) / m_dta) * ((m_qa - 1.0) / m_dta) + ((m_qa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_sawa = 2.0 * m_qa - 1.0 - m_ba;
          m_qpa = m_qa + 1.0 - m_pwv;
          m_qpa = m_qpa - std::floor(m_qpa);
        m_ca = m_qpa < m_dta ? (m_qpa / m_dta) * 2.0 - (m_qpa / m_dta) * (m_qpa / m_dta) - 1.0 : (m_qpa > 1.0 - m_dta ? ((m_qpa - 1.0) / m_dta) * ((m_qpa - 1.0) / m_dta) + ((m_qpa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_pula = ((m_qa < m_pwv ? 1.0 : -1.0) + m_ba - m_ca) * 0.8;
          m_qta = m_qa + 0.5;
          m_qta = m_qta - std::floor(m_qta);
        m_ma = m_qa < m_dta ? (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) / 6.0 : (m_qa > 1.0 - m_dta ? (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) / 6.0 : 0.0);
        m_ha = m_qta < m_dta ? (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) / 6.0 : (m_qta > 1.0 - m_dta ? (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) / 6.0 : 0.0);
          m_tria = 1.0 - 4.0 * std::fabs(m_qa - 0.5) + 8.0 * m_dta * (m_ma - m_ha);
          m_oa = m_w1 < 0.5 ? m_tria : (m_w1 < 1.5 ? m_sawa : m_pula);
        m_bb = m_qb < m_dtb ? (m_qb / m_dtb) * 2.0 - (m_qb / m_dtb) * (m_qb / m_dtb) - 1.0 : (m_qb > 1.0 - m_dtb ? ((m_qb - 1.0) / m_dtb) * ((m_qb - 1.0) / m_dtb) + ((m_qb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_sawb = 2.0 * m_qb - 1.0 - m_bb;
          m_qpb = m_qb + 1.0 - m_pwv;
          m_qpb = m_qpb - std::floor(m_qpb);
        m_cb = m_qpb < m_dtb ? (m_qpb / m_dtb) * 2.0 - (m_qpb / m_dtb) * (m_qpb / m_dtb) - 1.0 : (m_qpb > 1.0 - m_dtb ? ((m_qpb - 1.0) / m_dtb) * ((m_qpb - 1.0) / m_dtb) + ((m_qpb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_pulb = ((m_qb < m_pwv ? 1.0 : -1.0) + m_bb - m_cb) * 0.8;
          m_qtb = m_qb + 0.5;
          m_qtb = m_qtb - std::floor(m_qtb);
        m_mb = m_qb < m_dtb ? (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) / 6.0 : (m_qb > 1.0 - m_dtb ? (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) / 6.0 : 0.0);
        m_hb = m_qtb < m_dtb ? (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) / 6.0 : (m_qtb > 1.0 - m_dtb ? (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) / 6.0 : 0.0);
          m_trib = 1.0 - 4.0 * std::fabs(m_qb - 0.5) + 8.0 * m_dtb * (m_mb - m_hb);
          m_ob = m_w2 < 0.5 ? m_trib : (m_w2 < 1.5 ? m_sawb : m_pulb);
        m_bc = m_qc < m_dtc ? (m_qc / m_dtc) * 2.0 - (m_qc / m_dtc) * (m_qc / m_dtc) - 1.0 : (m_qc > 1.0 - m_dtc ? ((m_qc - 1.0) / m_dtc) * ((m_qc - 1.0) / m_dtc) + ((m_qc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_sawc = 2.0 * m_qc - 1.0 - m_bc;
          m_qpc = m_qc + 1.0 - m_pwv;
          m_qpc = m_qpc - std::floor(m_qpc);
        m_cc = m_qpc < m_dtc ? (m_qpc / m_dtc) * 2.0 - (m_qpc / m_dtc) * (m_qpc / m_dtc) - 1.0 : (m_qpc > 1.0 - m_dtc ? ((m_qpc - 1.0) / m_dtc) * ((m_qpc - 1.0) / m_dtc) + ((m_qpc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_pulc = ((m_qc < m_pwv ? 1.0 : -1.0) + m_bc - m_cc) * 0.8;
          m_qtc = m_qc + 0.5;
          m_qtc = m_qtc - std::floor(m_qtc);
        m_mc = m_qc < m_dtc ? (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) / 6.0 : (m_qc > 1.0 - m_dtc ? (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) / 6.0 : 0.0);
        m_hc = m_qtc < m_dtc ? (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) / 6.0 : (m_qtc > 1.0 - m_dtc ? (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) / 6.0 : 0.0);
          m_tric = 1.0 - 4.0 * std::fabs(m_qc - 0.5) + 8.0 * m_dtc * (m_mc - m_hc);
          m_oc = m_w3 < 0.5 ? m_tric : (m_w3 < 1.5 ? m_sawc : m_pulc);
          m_mixv = (m_oa * o1l + m_ob * o2l + m_oc * o3l + m_nz) * m_gin;
          m_fm = m_v2_e1 * eg1 * (1.0 - velf + velf * m_v2_vel) * 7.0 + m_lfo * lfocut * 3.0 + (m_v2_pn - 60.0) / 12.0 * kbd + (mw + at) * mwcut * 4.0;
          m_fc = gen::clamp(m_cutB * 0.9940 * std::pow(2.0, m_fm), 18.0, m_sr * 0.42);
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v2_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v2_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v2_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v2_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_mixv) + m_lSg) / (1.0 + (m_kk) * m_lG4);
        m_lu = std::tanh((m_mixv) - (m_kk) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v2_f_s1 = 2.0 * m_ly1 - m_v2_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v2_f_s2 = 2.0 * m_ly2 - m_v2_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v2_f_s3 = 2.0 * m_ly3 - m_v2_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v2_f_s4 = 2.0 * m_ly4 - m_v2_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kk) * 0.3);
          m_ampm = m_v2_e2 * (1.0 - vela + vela * m_v2_vel) * (1.0 - lfoamp * 0.5 * (1.0 - m_lfo));
          m_sv = m_flt * m_og * m_ampm * m_ug;
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.0);
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.5);
          m_me = gen::max(m_me, m_v2_e2);
          m_mask = m_mask + 4.0;
        }
        if (t3 != m_v3_lt) { m_v3_lt = t3; m_v3_s1 = 1.0; m_v3_s2 = 1.0; m_v3_vel = g3; }
        if (g3 <= 0.0 && m_v3_s2 > 0.0 && m_v3_s2 < 3.0) { m_v3_s1 = 3.0; m_v3_s2 = 3.0; }
        if (m_v3_s1 == 1.0) { m_v3_e1 = m_v3_e1 + 1.0 / (m_sr * m_fA); if (m_v3_e1 >= 1.0) { m_v3_e1 = 1.0; m_v3_s1 = 2.0; } }
        else if (m_v3_s1 == 2.0) { m_v3_e1 = m_v3_e1 + (fs - m_v3_e1) * m_fD; }
        else if (m_v3_s1 == 3.0) { m_v3_e1 = m_v3_e1 - m_v3_e1 * m_fR; }
        if (m_v3_s2 == 1.0) { m_v3_e2 = m_v3_e2 + 1.0 / (m_sr * m_aA); if (m_v3_e2 >= 1.0) { m_v3_e2 = 1.0; m_v3_s2 = 2.0; } }
        else if (m_v3_s2 == 2.0) { m_v3_e2 = m_v3_e2 + (asus - m_v3_e2) * m_aD; }
        else if (m_v3_s2 == 3.0) { m_v3_e2 = m_v3_e2 - m_v3_e2 * m_aR; if (m_v3_e2 < 0.0002) { m_v3_e2 = 0.0; m_v3_s2 = 0.0; } }
        if (m_v3_s2 > 0.0) {
          m_v3_pn = m_v3_pn + (n3 + detune * detune * 0.6 * 0.6 - m_v3_pn) * m_cg;
          m_v3_dp = gen::wrap(m_v3_dp + 0.139 / m_sr, 0.0, 1.0);
          m_pn = m_v3_pn + m_bs + m_vib + std::sin(gen::kTwoPi * m_v3_dp) * 0.045 + std::sin(gen::kTwoPi * m_v3_dp * 2.7) * 0.02;
          m_dta = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r1 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtb = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r2 + std::sin(gen::kTwoPi * (m_v3_dp * 2.0 + 0.25)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtc = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r3 + std::sin(gen::kTwoPi * (m_v3_dp * 3.0 + 0.6)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_v3_ph = m_v3_ph + m_dta;
          if (m_v3_ph >= 1.0) { m_v3_ph = m_v3_ph - 1.0; }
          m_v3_p2 = m_v3_p2 + m_dtb;
          if (m_v3_p2 >= 1.0) { m_v3_p2 = m_v3_p2 - 1.0; }
          m_v3_p3 = m_v3_p3 + m_dtc;
          if (m_v3_p3 >= 1.0) { m_v3_p3 = m_v3_p3 - 1.0; }
          m_qa = m_v3_ph;
          m_qb = m_v3_p2;
          m_qc = m_v3_p3;
        m_ba = m_qa < m_dta ? (m_qa / m_dta) * 2.0 - (m_qa / m_dta) * (m_qa / m_dta) - 1.0 : (m_qa > 1.0 - m_dta ? ((m_qa - 1.0) / m_dta) * ((m_qa - 1.0) / m_dta) + ((m_qa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_sawa = 2.0 * m_qa - 1.0 - m_ba;
          m_qpa = m_qa + 1.0 - m_pwv;
          m_qpa = m_qpa - std::floor(m_qpa);
        m_ca = m_qpa < m_dta ? (m_qpa / m_dta) * 2.0 - (m_qpa / m_dta) * (m_qpa / m_dta) - 1.0 : (m_qpa > 1.0 - m_dta ? ((m_qpa - 1.0) / m_dta) * ((m_qpa - 1.0) / m_dta) + ((m_qpa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_pula = ((m_qa < m_pwv ? 1.0 : -1.0) + m_ba - m_ca) * 0.8;
          m_qta = m_qa + 0.5;
          m_qta = m_qta - std::floor(m_qta);
        m_ma = m_qa < m_dta ? (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) / 6.0 : (m_qa > 1.0 - m_dta ? (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) / 6.0 : 0.0);
        m_ha = m_qta < m_dta ? (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) / 6.0 : (m_qta > 1.0 - m_dta ? (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) / 6.0 : 0.0);
          m_tria = 1.0 - 4.0 * std::fabs(m_qa - 0.5) + 8.0 * m_dta * (m_ma - m_ha);
          m_oa = m_w1 < 0.5 ? m_tria : (m_w1 < 1.5 ? m_sawa : m_pula);
        m_bb = m_qb < m_dtb ? (m_qb / m_dtb) * 2.0 - (m_qb / m_dtb) * (m_qb / m_dtb) - 1.0 : (m_qb > 1.0 - m_dtb ? ((m_qb - 1.0) / m_dtb) * ((m_qb - 1.0) / m_dtb) + ((m_qb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_sawb = 2.0 * m_qb - 1.0 - m_bb;
          m_qpb = m_qb + 1.0 - m_pwv;
          m_qpb = m_qpb - std::floor(m_qpb);
        m_cb = m_qpb < m_dtb ? (m_qpb / m_dtb) * 2.0 - (m_qpb / m_dtb) * (m_qpb / m_dtb) - 1.0 : (m_qpb > 1.0 - m_dtb ? ((m_qpb - 1.0) / m_dtb) * ((m_qpb - 1.0) / m_dtb) + ((m_qpb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_pulb = ((m_qb < m_pwv ? 1.0 : -1.0) + m_bb - m_cb) * 0.8;
          m_qtb = m_qb + 0.5;
          m_qtb = m_qtb - std::floor(m_qtb);
        m_mb = m_qb < m_dtb ? (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) / 6.0 : (m_qb > 1.0 - m_dtb ? (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) / 6.0 : 0.0);
        m_hb = m_qtb < m_dtb ? (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) / 6.0 : (m_qtb > 1.0 - m_dtb ? (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) / 6.0 : 0.0);
          m_trib = 1.0 - 4.0 * std::fabs(m_qb - 0.5) + 8.0 * m_dtb * (m_mb - m_hb);
          m_ob = m_w2 < 0.5 ? m_trib : (m_w2 < 1.5 ? m_sawb : m_pulb);
        m_bc = m_qc < m_dtc ? (m_qc / m_dtc) * 2.0 - (m_qc / m_dtc) * (m_qc / m_dtc) - 1.0 : (m_qc > 1.0 - m_dtc ? ((m_qc - 1.0) / m_dtc) * ((m_qc - 1.0) / m_dtc) + ((m_qc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_sawc = 2.0 * m_qc - 1.0 - m_bc;
          m_qpc = m_qc + 1.0 - m_pwv;
          m_qpc = m_qpc - std::floor(m_qpc);
        m_cc = m_qpc < m_dtc ? (m_qpc / m_dtc) * 2.0 - (m_qpc / m_dtc) * (m_qpc / m_dtc) - 1.0 : (m_qpc > 1.0 - m_dtc ? ((m_qpc - 1.0) / m_dtc) * ((m_qpc - 1.0) / m_dtc) + ((m_qpc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_pulc = ((m_qc < m_pwv ? 1.0 : -1.0) + m_bc - m_cc) * 0.8;
          m_qtc = m_qc + 0.5;
          m_qtc = m_qtc - std::floor(m_qtc);
        m_mc = m_qc < m_dtc ? (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) / 6.0 : (m_qc > 1.0 - m_dtc ? (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) / 6.0 : 0.0);
        m_hc = m_qtc < m_dtc ? (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) / 6.0 : (m_qtc > 1.0 - m_dtc ? (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) / 6.0 : 0.0);
          m_tric = 1.0 - 4.0 * std::fabs(m_qc - 0.5) + 8.0 * m_dtc * (m_mc - m_hc);
          m_oc = m_w3 < 0.5 ? m_tric : (m_w3 < 1.5 ? m_sawc : m_pulc);
          m_mixv = (m_oa * o1l + m_ob * o2l + m_oc * o3l + m_nz) * m_gin;
          m_fm = m_v3_e1 * eg1 * (1.0 - velf + velf * m_v3_vel) * 7.0 + m_lfo * lfocut * 3.0 + (m_v3_pn - 60.0) / 12.0 * kbd + (mw + at) * mwcut * 4.0;
          m_fc = gen::clamp(m_cutB * 1.0060 * std::pow(2.0, m_fm), 18.0, m_sr * 0.42);
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v3_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v3_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v3_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v3_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_mixv) + m_lSg) / (1.0 + (m_kk) * m_lG4);
        m_lu = std::tanh((m_mixv) - (m_kk) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v3_f_s1 = 2.0 * m_ly1 - m_v3_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v3_f_s2 = 2.0 * m_ly2 - m_v3_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v3_f_s3 = 2.0 * m_ly3 - m_v3_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v3_f_s4 = 2.0 * m_ly4 - m_v3_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kk) * 0.3);
          m_ampm = m_v3_e2 * (1.0 - vela + vela * m_v3_vel) * (1.0 - lfoamp * 0.5 * (1.0 - m_lfo));
          m_sv = m_flt * m_og * m_ampm * m_ug;
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.5);
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.0);
          m_me = gen::max(m_me, m_v3_e2);
          m_mask = m_mask + 8.0;
        }
        if (t4 != m_v4_lt) { m_v4_lt = t4; m_v4_s1 = 1.0; m_v4_s2 = 1.0; m_v4_vel = g4; }
        if (g4 <= 0.0 && m_v4_s2 > 0.0 && m_v4_s2 < 3.0) { m_v4_s1 = 3.0; m_v4_s2 = 3.0; }
        if (m_v4_s1 == 1.0) { m_v4_e1 = m_v4_e1 + 1.0 / (m_sr * m_fA); if (m_v4_e1 >= 1.0) { m_v4_e1 = 1.0; m_v4_s1 = 2.0; } }
        else if (m_v4_s1 == 2.0) { m_v4_e1 = m_v4_e1 + (fs - m_v4_e1) * m_fD; }
        else if (m_v4_s1 == 3.0) { m_v4_e1 = m_v4_e1 - m_v4_e1 * m_fR; }
        if (m_v4_s2 == 1.0) { m_v4_e2 = m_v4_e2 + 1.0 / (m_sr * m_aA); if (m_v4_e2 >= 1.0) { m_v4_e2 = 1.0; m_v4_s2 = 2.0; } }
        else if (m_v4_s2 == 2.0) { m_v4_e2 = m_v4_e2 + (asus - m_v4_e2) * m_aD; }
        else if (m_v4_s2 == 3.0) { m_v4_e2 = m_v4_e2 - m_v4_e2 * m_aR; if (m_v4_e2 < 0.0002) { m_v4_e2 = 0.0; m_v4_s2 = 0.0; } }
        if (m_v4_s2 > 0.0) {
          m_v4_pn = m_v4_pn + (n4 + detune * detune * 0.6 * -0.2 - m_v4_pn) * m_cg;
          m_v4_dp = gen::wrap(m_v4_dp + 0.162 / m_sr, 0.0, 1.0);
          m_pn = m_v4_pn + m_bs + m_vib + std::sin(gen::kTwoPi * m_v4_dp) * 0.045 + std::sin(gen::kTwoPi * m_v4_dp * 2.7) * 0.02;
          m_dta = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r1 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtb = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r2 + std::sin(gen::kTwoPi * (m_v4_dp * 2.0 + 0.25)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtc = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r3 + std::sin(gen::kTwoPi * (m_v4_dp * 3.0 + 0.6)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_v4_ph = m_v4_ph + m_dta;
          if (m_v4_ph >= 1.0) { m_v4_ph = m_v4_ph - 1.0; }
          m_v4_p2 = m_v4_p2 + m_dtb;
          if (m_v4_p2 >= 1.0) { m_v4_p2 = m_v4_p2 - 1.0; }
          m_v4_p3 = m_v4_p3 + m_dtc;
          if (m_v4_p3 >= 1.0) { m_v4_p3 = m_v4_p3 - 1.0; }
          m_qa = m_v4_ph;
          m_qb = m_v4_p2;
          m_qc = m_v4_p3;
        m_ba = m_qa < m_dta ? (m_qa / m_dta) * 2.0 - (m_qa / m_dta) * (m_qa / m_dta) - 1.0 : (m_qa > 1.0 - m_dta ? ((m_qa - 1.0) / m_dta) * ((m_qa - 1.0) / m_dta) + ((m_qa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_sawa = 2.0 * m_qa - 1.0 - m_ba;
          m_qpa = m_qa + 1.0 - m_pwv;
          m_qpa = m_qpa - std::floor(m_qpa);
        m_ca = m_qpa < m_dta ? (m_qpa / m_dta) * 2.0 - (m_qpa / m_dta) * (m_qpa / m_dta) - 1.0 : (m_qpa > 1.0 - m_dta ? ((m_qpa - 1.0) / m_dta) * ((m_qpa - 1.0) / m_dta) + ((m_qpa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_pula = ((m_qa < m_pwv ? 1.0 : -1.0) + m_ba - m_ca) * 0.8;
          m_qta = m_qa + 0.5;
          m_qta = m_qta - std::floor(m_qta);
        m_ma = m_qa < m_dta ? (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) / 6.0 : (m_qa > 1.0 - m_dta ? (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) / 6.0 : 0.0);
        m_ha = m_qta < m_dta ? (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) / 6.0 : (m_qta > 1.0 - m_dta ? (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) / 6.0 : 0.0);
          m_tria = 1.0 - 4.0 * std::fabs(m_qa - 0.5) + 8.0 * m_dta * (m_ma - m_ha);
          m_oa = m_w1 < 0.5 ? m_tria : (m_w1 < 1.5 ? m_sawa : m_pula);
        m_bb = m_qb < m_dtb ? (m_qb / m_dtb) * 2.0 - (m_qb / m_dtb) * (m_qb / m_dtb) - 1.0 : (m_qb > 1.0 - m_dtb ? ((m_qb - 1.0) / m_dtb) * ((m_qb - 1.0) / m_dtb) + ((m_qb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_sawb = 2.0 * m_qb - 1.0 - m_bb;
          m_qpb = m_qb + 1.0 - m_pwv;
          m_qpb = m_qpb - std::floor(m_qpb);
        m_cb = m_qpb < m_dtb ? (m_qpb / m_dtb) * 2.0 - (m_qpb / m_dtb) * (m_qpb / m_dtb) - 1.0 : (m_qpb > 1.0 - m_dtb ? ((m_qpb - 1.0) / m_dtb) * ((m_qpb - 1.0) / m_dtb) + ((m_qpb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_pulb = ((m_qb < m_pwv ? 1.0 : -1.0) + m_bb - m_cb) * 0.8;
          m_qtb = m_qb + 0.5;
          m_qtb = m_qtb - std::floor(m_qtb);
        m_mb = m_qb < m_dtb ? (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) / 6.0 : (m_qb > 1.0 - m_dtb ? (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) / 6.0 : 0.0);
        m_hb = m_qtb < m_dtb ? (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) / 6.0 : (m_qtb > 1.0 - m_dtb ? (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) / 6.0 : 0.0);
          m_trib = 1.0 - 4.0 * std::fabs(m_qb - 0.5) + 8.0 * m_dtb * (m_mb - m_hb);
          m_ob = m_w2 < 0.5 ? m_trib : (m_w2 < 1.5 ? m_sawb : m_pulb);
        m_bc = m_qc < m_dtc ? (m_qc / m_dtc) * 2.0 - (m_qc / m_dtc) * (m_qc / m_dtc) - 1.0 : (m_qc > 1.0 - m_dtc ? ((m_qc - 1.0) / m_dtc) * ((m_qc - 1.0) / m_dtc) + ((m_qc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_sawc = 2.0 * m_qc - 1.0 - m_bc;
          m_qpc = m_qc + 1.0 - m_pwv;
          m_qpc = m_qpc - std::floor(m_qpc);
        m_cc = m_qpc < m_dtc ? (m_qpc / m_dtc) * 2.0 - (m_qpc / m_dtc) * (m_qpc / m_dtc) - 1.0 : (m_qpc > 1.0 - m_dtc ? ((m_qpc - 1.0) / m_dtc) * ((m_qpc - 1.0) / m_dtc) + ((m_qpc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_pulc = ((m_qc < m_pwv ? 1.0 : -1.0) + m_bc - m_cc) * 0.8;
          m_qtc = m_qc + 0.5;
          m_qtc = m_qtc - std::floor(m_qtc);
        m_mc = m_qc < m_dtc ? (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) / 6.0 : (m_qc > 1.0 - m_dtc ? (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) / 6.0 : 0.0);
        m_hc = m_qtc < m_dtc ? (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) / 6.0 : (m_qtc > 1.0 - m_dtc ? (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) / 6.0 : 0.0);
          m_tric = 1.0 - 4.0 * std::fabs(m_qc - 0.5) + 8.0 * m_dtc * (m_mc - m_hc);
          m_oc = m_w3 < 0.5 ? m_tric : (m_w3 < 1.5 ? m_sawc : m_pulc);
          m_mixv = (m_oa * o1l + m_ob * o2l + m_oc * o3l + m_nz) * m_gin;
          m_fm = m_v4_e1 * eg1 * (1.0 - velf + velf * m_v4_vel) * 7.0 + m_lfo * lfocut * 3.0 + (m_v4_pn - 60.0) / 12.0 * kbd + (mw + at) * mwcut * 4.0;
          m_fc = gen::clamp(m_cutB * 1.0180 * std::pow(2.0, m_fm), 18.0, m_sr * 0.42);
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v4_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v4_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v4_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v4_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_mixv) + m_lSg) / (1.0 + (m_kk) * m_lG4);
        m_lu = std::tanh((m_mixv) - (m_kk) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v4_f_s1 = 2.0 * m_ly1 - m_v4_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v4_f_s2 = 2.0 * m_ly2 - m_v4_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v4_f_s3 = 2.0 * m_ly3 - m_v4_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v4_f_s4 = 2.0 * m_ly4 - m_v4_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kk) * 0.3);
          m_ampm = m_v4_e2 * (1.0 - vela + vela * m_v4_vel) * (1.0 - lfoamp * 0.5 * (1.0 - m_lfo));
          m_sv = m_flt * m_og * m_ampm * m_ug;
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.0);
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.17);
          m_me = gen::max(m_me, m_v4_e2);
          m_mask = m_mask + 16.0;
        }
        if (t5 != m_v5_lt) { m_v5_lt = t5; m_v5_s1 = 1.0; m_v5_s2 = 1.0; m_v5_vel = g5; }
        if (g5 <= 0.0 && m_v5_s2 > 0.0 && m_v5_s2 < 3.0) { m_v5_s1 = 3.0; m_v5_s2 = 3.0; }
        if (m_v5_s1 == 1.0) { m_v5_e1 = m_v5_e1 + 1.0 / (m_sr * m_fA); if (m_v5_e1 >= 1.0) { m_v5_e1 = 1.0; m_v5_s1 = 2.0; } }
        else if (m_v5_s1 == 2.0) { m_v5_e1 = m_v5_e1 + (fs - m_v5_e1) * m_fD; }
        else if (m_v5_s1 == 3.0) { m_v5_e1 = m_v5_e1 - m_v5_e1 * m_fR; }
        if (m_v5_s2 == 1.0) { m_v5_e2 = m_v5_e2 + 1.0 / (m_sr * m_aA); if (m_v5_e2 >= 1.0) { m_v5_e2 = 1.0; m_v5_s2 = 2.0; } }
        else if (m_v5_s2 == 2.0) { m_v5_e2 = m_v5_e2 + (asus - m_v5_e2) * m_aD; }
        else if (m_v5_s2 == 3.0) { m_v5_e2 = m_v5_e2 - m_v5_e2 * m_aR; if (m_v5_e2 < 0.0002) { m_v5_e2 = 0.0; m_v5_s2 = 0.0; } }
        if (m_v5_s2 > 0.0) {
          m_v5_pn = m_v5_pn + (n5 + detune * detune * 0.6 * 0.2 - m_v5_pn) * m_cg;
          m_v5_dp = gen::wrap(m_v5_dp + 0.185 / m_sr, 0.0, 1.0);
          m_pn = m_v5_pn + m_bs + m_vib + std::sin(gen::kTwoPi * m_v5_dp) * 0.045 + std::sin(gen::kTwoPi * m_v5_dp * 2.7) * 0.02;
          m_dta = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r1 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtb = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r2 + std::sin(gen::kTwoPi * (m_v5_dp * 2.0 + 0.25)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtc = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r3 + std::sin(gen::kTwoPi * (m_v5_dp * 3.0 + 0.6)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_v5_ph = m_v5_ph + m_dta;
          if (m_v5_ph >= 1.0) { m_v5_ph = m_v5_ph - 1.0; }
          m_v5_p2 = m_v5_p2 + m_dtb;
          if (m_v5_p2 >= 1.0) { m_v5_p2 = m_v5_p2 - 1.0; }
          m_v5_p3 = m_v5_p3 + m_dtc;
          if (m_v5_p3 >= 1.0) { m_v5_p3 = m_v5_p3 - 1.0; }
          m_qa = m_v5_ph;
          m_qb = m_v5_p2;
          m_qc = m_v5_p3;
        m_ba = m_qa < m_dta ? (m_qa / m_dta) * 2.0 - (m_qa / m_dta) * (m_qa / m_dta) - 1.0 : (m_qa > 1.0 - m_dta ? ((m_qa - 1.0) / m_dta) * ((m_qa - 1.0) / m_dta) + ((m_qa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_sawa = 2.0 * m_qa - 1.0 - m_ba;
          m_qpa = m_qa + 1.0 - m_pwv;
          m_qpa = m_qpa - std::floor(m_qpa);
        m_ca = m_qpa < m_dta ? (m_qpa / m_dta) * 2.0 - (m_qpa / m_dta) * (m_qpa / m_dta) - 1.0 : (m_qpa > 1.0 - m_dta ? ((m_qpa - 1.0) / m_dta) * ((m_qpa - 1.0) / m_dta) + ((m_qpa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_pula = ((m_qa < m_pwv ? 1.0 : -1.0) + m_ba - m_ca) * 0.8;
          m_qta = m_qa + 0.5;
          m_qta = m_qta - std::floor(m_qta);
        m_ma = m_qa < m_dta ? (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) / 6.0 : (m_qa > 1.0 - m_dta ? (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) / 6.0 : 0.0);
        m_ha = m_qta < m_dta ? (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) / 6.0 : (m_qta > 1.0 - m_dta ? (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) / 6.0 : 0.0);
          m_tria = 1.0 - 4.0 * std::fabs(m_qa - 0.5) + 8.0 * m_dta * (m_ma - m_ha);
          m_oa = m_w1 < 0.5 ? m_tria : (m_w1 < 1.5 ? m_sawa : m_pula);
        m_bb = m_qb < m_dtb ? (m_qb / m_dtb) * 2.0 - (m_qb / m_dtb) * (m_qb / m_dtb) - 1.0 : (m_qb > 1.0 - m_dtb ? ((m_qb - 1.0) / m_dtb) * ((m_qb - 1.0) / m_dtb) + ((m_qb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_sawb = 2.0 * m_qb - 1.0 - m_bb;
          m_qpb = m_qb + 1.0 - m_pwv;
          m_qpb = m_qpb - std::floor(m_qpb);
        m_cb = m_qpb < m_dtb ? (m_qpb / m_dtb) * 2.0 - (m_qpb / m_dtb) * (m_qpb / m_dtb) - 1.0 : (m_qpb > 1.0 - m_dtb ? ((m_qpb - 1.0) / m_dtb) * ((m_qpb - 1.0) / m_dtb) + ((m_qpb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_pulb = ((m_qb < m_pwv ? 1.0 : -1.0) + m_bb - m_cb) * 0.8;
          m_qtb = m_qb + 0.5;
          m_qtb = m_qtb - std::floor(m_qtb);
        m_mb = m_qb < m_dtb ? (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) / 6.0 : (m_qb > 1.0 - m_dtb ? (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) / 6.0 : 0.0);
        m_hb = m_qtb < m_dtb ? (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) / 6.0 : (m_qtb > 1.0 - m_dtb ? (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) / 6.0 : 0.0);
          m_trib = 1.0 - 4.0 * std::fabs(m_qb - 0.5) + 8.0 * m_dtb * (m_mb - m_hb);
          m_ob = m_w2 < 0.5 ? m_trib : (m_w2 < 1.5 ? m_sawb : m_pulb);
        m_bc = m_qc < m_dtc ? (m_qc / m_dtc) * 2.0 - (m_qc / m_dtc) * (m_qc / m_dtc) - 1.0 : (m_qc > 1.0 - m_dtc ? ((m_qc - 1.0) / m_dtc) * ((m_qc - 1.0) / m_dtc) + ((m_qc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_sawc = 2.0 * m_qc - 1.0 - m_bc;
          m_qpc = m_qc + 1.0 - m_pwv;
          m_qpc = m_qpc - std::floor(m_qpc);
        m_cc = m_qpc < m_dtc ? (m_qpc / m_dtc) * 2.0 - (m_qpc / m_dtc) * (m_qpc / m_dtc) - 1.0 : (m_qpc > 1.0 - m_dtc ? ((m_qpc - 1.0) / m_dtc) * ((m_qpc - 1.0) / m_dtc) + ((m_qpc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_pulc = ((m_qc < m_pwv ? 1.0 : -1.0) + m_bc - m_cc) * 0.8;
          m_qtc = m_qc + 0.5;
          m_qtc = m_qtc - std::floor(m_qtc);
        m_mc = m_qc < m_dtc ? (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) / 6.0 : (m_qc > 1.0 - m_dtc ? (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) / 6.0 : 0.0);
        m_hc = m_qtc < m_dtc ? (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) / 6.0 : (m_qtc > 1.0 - m_dtc ? (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) / 6.0 : 0.0);
          m_tric = 1.0 - 4.0 * std::fabs(m_qc - 0.5) + 8.0 * m_dtc * (m_mc - m_hc);
          m_oc = m_w3 < 0.5 ? m_tric : (m_w3 < 1.5 ? m_sawc : m_pulc);
          m_mixv = (m_oa * o1l + m_ob * o2l + m_oc * o3l + m_nz) * m_gin;
          m_fm = m_v5_e1 * eg1 * (1.0 - velf + velf * m_v5_vel) * 7.0 + m_lfo * lfocut * 3.0 + (m_v5_pn - 60.0) / 12.0 * kbd + (mw + at) * mwcut * 4.0;
          m_fc = gen::clamp(m_cutB * 1.0300 * std::pow(2.0, m_fm), 18.0, m_sr * 0.42);
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v5_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v5_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v5_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v5_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_mixv) + m_lSg) / (1.0 + (m_kk) * m_lG4);
        m_lu = std::tanh((m_mixv) - (m_kk) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v5_f_s1 = 2.0 * m_ly1 - m_v5_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v5_f_s2 = 2.0 * m_ly2 - m_v5_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v5_f_s3 = 2.0 * m_ly3 - m_v5_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v5_f_s4 = 2.0 * m_ly4 - m_v5_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kk) * 0.3);
          m_ampm = m_v5_e2 * (1.0 - vela + vela * m_v5_vel) * (1.0 - lfoamp * 0.5 * (1.0 - m_lfo));
          m_sv = m_flt * m_og * m_ampm * m_ug;
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.17);
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.0);
          m_me = gen::max(m_me, m_v5_e2);
          m_mask = m_mask + 32.0;
        }
        if (t6 != m_v6_lt) { m_v6_lt = t6; m_v6_s1 = 1.0; m_v6_s2 = 1.0; m_v6_vel = g6; }
        if (g6 <= 0.0 && m_v6_s2 > 0.0 && m_v6_s2 < 3.0) { m_v6_s1 = 3.0; m_v6_s2 = 3.0; }
        if (m_v6_s1 == 1.0) { m_v6_e1 = m_v6_e1 + 1.0 / (m_sr * m_fA); if (m_v6_e1 >= 1.0) { m_v6_e1 = 1.0; m_v6_s1 = 2.0; } }
        else if (m_v6_s1 == 2.0) { m_v6_e1 = m_v6_e1 + (fs - m_v6_e1) * m_fD; }
        else if (m_v6_s1 == 3.0) { m_v6_e1 = m_v6_e1 - m_v6_e1 * m_fR; }
        if (m_v6_s2 == 1.0) { m_v6_e2 = m_v6_e2 + 1.0 / (m_sr * m_aA); if (m_v6_e2 >= 1.0) { m_v6_e2 = 1.0; m_v6_s2 = 2.0; } }
        else if (m_v6_s2 == 2.0) { m_v6_e2 = m_v6_e2 + (asus - m_v6_e2) * m_aD; }
        else if (m_v6_s2 == 3.0) { m_v6_e2 = m_v6_e2 - m_v6_e2 * m_aR; if (m_v6_e2 < 0.0002) { m_v6_e2 = 0.0; m_v6_s2 = 0.0; } }
        if (m_v6_s2 > 0.0) {
          m_v6_pn = m_v6_pn + (n6 + detune * detune * 0.6 * -0.8 - m_v6_pn) * m_cg;
          m_v6_dp = gen::wrap(m_v6_dp + 0.208 / m_sr, 0.0, 1.0);
          m_pn = m_v6_pn + m_bs + m_vib + std::sin(gen::kTwoPi * m_v6_dp) * 0.045 + std::sin(gen::kTwoPi * m_v6_dp * 2.7) * 0.02;
          m_dta = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r1 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtb = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r2 + std::sin(gen::kTwoPi * (m_v6_dp * 2.0 + 0.25)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtc = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r3 + std::sin(gen::kTwoPi * (m_v6_dp * 3.0 + 0.6)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_v6_ph = m_v6_ph + m_dta;
          if (m_v6_ph >= 1.0) { m_v6_ph = m_v6_ph - 1.0; }
          m_v6_p2 = m_v6_p2 + m_dtb;
          if (m_v6_p2 >= 1.0) { m_v6_p2 = m_v6_p2 - 1.0; }
          m_v6_p3 = m_v6_p3 + m_dtc;
          if (m_v6_p3 >= 1.0) { m_v6_p3 = m_v6_p3 - 1.0; }
          m_qa = m_v6_ph;
          m_qb = m_v6_p2;
          m_qc = m_v6_p3;
        m_ba = m_qa < m_dta ? (m_qa / m_dta) * 2.0 - (m_qa / m_dta) * (m_qa / m_dta) - 1.0 : (m_qa > 1.0 - m_dta ? ((m_qa - 1.0) / m_dta) * ((m_qa - 1.0) / m_dta) + ((m_qa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_sawa = 2.0 * m_qa - 1.0 - m_ba;
          m_qpa = m_qa + 1.0 - m_pwv;
          m_qpa = m_qpa - std::floor(m_qpa);
        m_ca = m_qpa < m_dta ? (m_qpa / m_dta) * 2.0 - (m_qpa / m_dta) * (m_qpa / m_dta) - 1.0 : (m_qpa > 1.0 - m_dta ? ((m_qpa - 1.0) / m_dta) * ((m_qpa - 1.0) / m_dta) + ((m_qpa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_pula = ((m_qa < m_pwv ? 1.0 : -1.0) + m_ba - m_ca) * 0.8;
          m_qta = m_qa + 0.5;
          m_qta = m_qta - std::floor(m_qta);
        m_ma = m_qa < m_dta ? (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) / 6.0 : (m_qa > 1.0 - m_dta ? (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) / 6.0 : 0.0);
        m_ha = m_qta < m_dta ? (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) / 6.0 : (m_qta > 1.0 - m_dta ? (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) / 6.0 : 0.0);
          m_tria = 1.0 - 4.0 * std::fabs(m_qa - 0.5) + 8.0 * m_dta * (m_ma - m_ha);
          m_oa = m_w1 < 0.5 ? m_tria : (m_w1 < 1.5 ? m_sawa : m_pula);
        m_bb = m_qb < m_dtb ? (m_qb / m_dtb) * 2.0 - (m_qb / m_dtb) * (m_qb / m_dtb) - 1.0 : (m_qb > 1.0 - m_dtb ? ((m_qb - 1.0) / m_dtb) * ((m_qb - 1.0) / m_dtb) + ((m_qb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_sawb = 2.0 * m_qb - 1.0 - m_bb;
          m_qpb = m_qb + 1.0 - m_pwv;
          m_qpb = m_qpb - std::floor(m_qpb);
        m_cb = m_qpb < m_dtb ? (m_qpb / m_dtb) * 2.0 - (m_qpb / m_dtb) * (m_qpb / m_dtb) - 1.0 : (m_qpb > 1.0 - m_dtb ? ((m_qpb - 1.0) / m_dtb) * ((m_qpb - 1.0) / m_dtb) + ((m_qpb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_pulb = ((m_qb < m_pwv ? 1.0 : -1.0) + m_bb - m_cb) * 0.8;
          m_qtb = m_qb + 0.5;
          m_qtb = m_qtb - std::floor(m_qtb);
        m_mb = m_qb < m_dtb ? (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) / 6.0 : (m_qb > 1.0 - m_dtb ? (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) / 6.0 : 0.0);
        m_hb = m_qtb < m_dtb ? (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) / 6.0 : (m_qtb > 1.0 - m_dtb ? (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) / 6.0 : 0.0);
          m_trib = 1.0 - 4.0 * std::fabs(m_qb - 0.5) + 8.0 * m_dtb * (m_mb - m_hb);
          m_ob = m_w2 < 0.5 ? m_trib : (m_w2 < 1.5 ? m_sawb : m_pulb);
        m_bc = m_qc < m_dtc ? (m_qc / m_dtc) * 2.0 - (m_qc / m_dtc) * (m_qc / m_dtc) - 1.0 : (m_qc > 1.0 - m_dtc ? ((m_qc - 1.0) / m_dtc) * ((m_qc - 1.0) / m_dtc) + ((m_qc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_sawc = 2.0 * m_qc - 1.0 - m_bc;
          m_qpc = m_qc + 1.0 - m_pwv;
          m_qpc = m_qpc - std::floor(m_qpc);
        m_cc = m_qpc < m_dtc ? (m_qpc / m_dtc) * 2.0 - (m_qpc / m_dtc) * (m_qpc / m_dtc) - 1.0 : (m_qpc > 1.0 - m_dtc ? ((m_qpc - 1.0) / m_dtc) * ((m_qpc - 1.0) / m_dtc) + ((m_qpc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_pulc = ((m_qc < m_pwv ? 1.0 : -1.0) + m_bc - m_cc) * 0.8;
          m_qtc = m_qc + 0.5;
          m_qtc = m_qtc - std::floor(m_qtc);
        m_mc = m_qc < m_dtc ? (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) / 6.0 : (m_qc > 1.0 - m_dtc ? (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) / 6.0 : 0.0);
        m_hc = m_qtc < m_dtc ? (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) / 6.0 : (m_qtc > 1.0 - m_dtc ? (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) / 6.0 : 0.0);
          m_tric = 1.0 - 4.0 * std::fabs(m_qc - 0.5) + 8.0 * m_dtc * (m_mc - m_hc);
          m_oc = m_w3 < 0.5 ? m_tric : (m_w3 < 1.5 ? m_sawc : m_pulc);
          m_mixv = (m_oa * o1l + m_ob * o2l + m_oc * o3l + m_nz) * m_gin;
          m_fm = m_v6_e1 * eg1 * (1.0 - velf + velf * m_v6_vel) * 7.0 + m_lfo * lfocut * 3.0 + (m_v6_pn - 60.0) / 12.0 * kbd + (mw + at) * mwcut * 4.0;
          m_fc = gen::clamp(m_cutB * 1.0420 * std::pow(2.0, m_fm), 18.0, m_sr * 0.42);
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v6_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v6_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v6_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v6_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_mixv) + m_lSg) / (1.0 + (m_kk) * m_lG4);
        m_lu = std::tanh((m_mixv) - (m_kk) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v6_f_s1 = 2.0 * m_ly1 - m_v6_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v6_f_s2 = 2.0 * m_ly2 - m_v6_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v6_f_s3 = 2.0 * m_ly3 - m_v6_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v6_f_s4 = 2.0 * m_ly4 - m_v6_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kk) * 0.3);
          m_ampm = m_v6_e2 * (1.0 - vela + vela * m_v6_vel) * (1.0 - lfoamp * 0.5 * (1.0 - m_lfo));
          m_sv = m_flt * m_og * m_ampm * m_ug;
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.0);
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.68);
          m_me = gen::max(m_me, m_v6_e2);
          m_mask = m_mask + 64.0;
        }
        if (t7 != m_v7_lt) { m_v7_lt = t7; m_v7_s1 = 1.0; m_v7_s2 = 1.0; m_v7_vel = g7; }
        if (g7 <= 0.0 && m_v7_s2 > 0.0 && m_v7_s2 < 3.0) { m_v7_s1 = 3.0; m_v7_s2 = 3.0; }
        if (m_v7_s1 == 1.0) { m_v7_e1 = m_v7_e1 + 1.0 / (m_sr * m_fA); if (m_v7_e1 >= 1.0) { m_v7_e1 = 1.0; m_v7_s1 = 2.0; } }
        else if (m_v7_s1 == 2.0) { m_v7_e1 = m_v7_e1 + (fs - m_v7_e1) * m_fD; }
        else if (m_v7_s1 == 3.0) { m_v7_e1 = m_v7_e1 - m_v7_e1 * m_fR; }
        if (m_v7_s2 == 1.0) { m_v7_e2 = m_v7_e2 + 1.0 / (m_sr * m_aA); if (m_v7_e2 >= 1.0) { m_v7_e2 = 1.0; m_v7_s2 = 2.0; } }
        else if (m_v7_s2 == 2.0) { m_v7_e2 = m_v7_e2 + (asus - m_v7_e2) * m_aD; }
        else if (m_v7_s2 == 3.0) { m_v7_e2 = m_v7_e2 - m_v7_e2 * m_aR; if (m_v7_e2 < 0.0002) { m_v7_e2 = 0.0; m_v7_s2 = 0.0; } }
        if (m_v7_s2 > 0.0) {
          m_v7_pn = m_v7_pn + (n7 + detune * detune * 0.6 * 0.8 - m_v7_pn) * m_cg;
          m_v7_dp = gen::wrap(m_v7_dp + 0.231 / m_sr, 0.0, 1.0);
          m_pn = m_v7_pn + m_bs + m_vib + std::sin(gen::kTwoPi * m_v7_dp) * 0.045 + std::sin(gen::kTwoPi * m_v7_dp * 2.7) * 0.02;
          m_dta = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r1 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtb = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r2 + std::sin(gen::kTwoPi * (m_v7_dp * 2.0 + 0.25)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtc = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r3 + std::sin(gen::kTwoPi * (m_v7_dp * 3.0 + 0.6)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_v7_ph = m_v7_ph + m_dta;
          if (m_v7_ph >= 1.0) { m_v7_ph = m_v7_ph - 1.0; }
          m_v7_p2 = m_v7_p2 + m_dtb;
          if (m_v7_p2 >= 1.0) { m_v7_p2 = m_v7_p2 - 1.0; }
          m_v7_p3 = m_v7_p3 + m_dtc;
          if (m_v7_p3 >= 1.0) { m_v7_p3 = m_v7_p3 - 1.0; }
          m_qa = m_v7_ph;
          m_qb = m_v7_p2;
          m_qc = m_v7_p3;
        m_ba = m_qa < m_dta ? (m_qa / m_dta) * 2.0 - (m_qa / m_dta) * (m_qa / m_dta) - 1.0 : (m_qa > 1.0 - m_dta ? ((m_qa - 1.0) / m_dta) * ((m_qa - 1.0) / m_dta) + ((m_qa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_sawa = 2.0 * m_qa - 1.0 - m_ba;
          m_qpa = m_qa + 1.0 - m_pwv;
          m_qpa = m_qpa - std::floor(m_qpa);
        m_ca = m_qpa < m_dta ? (m_qpa / m_dta) * 2.0 - (m_qpa / m_dta) * (m_qpa / m_dta) - 1.0 : (m_qpa > 1.0 - m_dta ? ((m_qpa - 1.0) / m_dta) * ((m_qpa - 1.0) / m_dta) + ((m_qpa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_pula = ((m_qa < m_pwv ? 1.0 : -1.0) + m_ba - m_ca) * 0.8;
          m_qta = m_qa + 0.5;
          m_qta = m_qta - std::floor(m_qta);
        m_ma = m_qa < m_dta ? (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) / 6.0 : (m_qa > 1.0 - m_dta ? (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) / 6.0 : 0.0);
        m_ha = m_qta < m_dta ? (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) / 6.0 : (m_qta > 1.0 - m_dta ? (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) / 6.0 : 0.0);
          m_tria = 1.0 - 4.0 * std::fabs(m_qa - 0.5) + 8.0 * m_dta * (m_ma - m_ha);
          m_oa = m_w1 < 0.5 ? m_tria : (m_w1 < 1.5 ? m_sawa : m_pula);
        m_bb = m_qb < m_dtb ? (m_qb / m_dtb) * 2.0 - (m_qb / m_dtb) * (m_qb / m_dtb) - 1.0 : (m_qb > 1.0 - m_dtb ? ((m_qb - 1.0) / m_dtb) * ((m_qb - 1.0) / m_dtb) + ((m_qb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_sawb = 2.0 * m_qb - 1.0 - m_bb;
          m_qpb = m_qb + 1.0 - m_pwv;
          m_qpb = m_qpb - std::floor(m_qpb);
        m_cb = m_qpb < m_dtb ? (m_qpb / m_dtb) * 2.0 - (m_qpb / m_dtb) * (m_qpb / m_dtb) - 1.0 : (m_qpb > 1.0 - m_dtb ? ((m_qpb - 1.0) / m_dtb) * ((m_qpb - 1.0) / m_dtb) + ((m_qpb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_pulb = ((m_qb < m_pwv ? 1.0 : -1.0) + m_bb - m_cb) * 0.8;
          m_qtb = m_qb + 0.5;
          m_qtb = m_qtb - std::floor(m_qtb);
        m_mb = m_qb < m_dtb ? (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) / 6.0 : (m_qb > 1.0 - m_dtb ? (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) / 6.0 : 0.0);
        m_hb = m_qtb < m_dtb ? (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) / 6.0 : (m_qtb > 1.0 - m_dtb ? (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) / 6.0 : 0.0);
          m_trib = 1.0 - 4.0 * std::fabs(m_qb - 0.5) + 8.0 * m_dtb * (m_mb - m_hb);
          m_ob = m_w2 < 0.5 ? m_trib : (m_w2 < 1.5 ? m_sawb : m_pulb);
        m_bc = m_qc < m_dtc ? (m_qc / m_dtc) * 2.0 - (m_qc / m_dtc) * (m_qc / m_dtc) - 1.0 : (m_qc > 1.0 - m_dtc ? ((m_qc - 1.0) / m_dtc) * ((m_qc - 1.0) / m_dtc) + ((m_qc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_sawc = 2.0 * m_qc - 1.0 - m_bc;
          m_qpc = m_qc + 1.0 - m_pwv;
          m_qpc = m_qpc - std::floor(m_qpc);
        m_cc = m_qpc < m_dtc ? (m_qpc / m_dtc) * 2.0 - (m_qpc / m_dtc) * (m_qpc / m_dtc) - 1.0 : (m_qpc > 1.0 - m_dtc ? ((m_qpc - 1.0) / m_dtc) * ((m_qpc - 1.0) / m_dtc) + ((m_qpc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_pulc = ((m_qc < m_pwv ? 1.0 : -1.0) + m_bc - m_cc) * 0.8;
          m_qtc = m_qc + 0.5;
          m_qtc = m_qtc - std::floor(m_qtc);
        m_mc = m_qc < m_dtc ? (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) / 6.0 : (m_qc > 1.0 - m_dtc ? (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) / 6.0 : 0.0);
        m_hc = m_qtc < m_dtc ? (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) / 6.0 : (m_qtc > 1.0 - m_dtc ? (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) / 6.0 : 0.0);
          m_tric = 1.0 - 4.0 * std::fabs(m_qc - 0.5) + 8.0 * m_dtc * (m_mc - m_hc);
          m_oc = m_w3 < 0.5 ? m_tric : (m_w3 < 1.5 ? m_sawc : m_pulc);
          m_mixv = (m_oa * o1l + m_ob * o2l + m_oc * o3l + m_nz) * m_gin;
          m_fm = m_v7_e1 * eg1 * (1.0 - velf + velf * m_v7_vel) * 7.0 + m_lfo * lfocut * 3.0 + (m_v7_pn - 60.0) / 12.0 * kbd + (mw + at) * mwcut * 4.0;
          m_fc = gen::clamp(m_cutB * 1.0540 * std::pow(2.0, m_fm), 18.0, m_sr * 0.42);
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v7_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v7_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v7_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v7_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_mixv) + m_lSg) / (1.0 + (m_kk) * m_lG4);
        m_lu = std::tanh((m_mixv) - (m_kk) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v7_f_s1 = 2.0 * m_ly1 - m_v7_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v7_f_s2 = 2.0 * m_ly2 - m_v7_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v7_f_s3 = 2.0 * m_ly3 - m_v7_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v7_f_s4 = 2.0 * m_ly4 - m_v7_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kk) * 0.3);
          m_ampm = m_v7_e2 * (1.0 - vela + vela * m_v7_vel) * (1.0 - lfoamp * 0.5 * (1.0 - m_lfo));
          m_sv = m_flt * m_og * m_ampm * m_ug;
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.68);
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.0);
          m_me = gen::max(m_me, m_v7_e2);
          m_mask = m_mask + 128.0;
        }
        if (t8 != m_v8_lt) { m_v8_lt = t8; m_v8_s1 = 1.0; m_v8_s2 = 1.0; m_v8_vel = g8; }
        if (g8 <= 0.0 && m_v8_s2 > 0.0 && m_v8_s2 < 3.0) { m_v8_s1 = 3.0; m_v8_s2 = 3.0; }
        if (m_v8_s1 == 1.0) { m_v8_e1 = m_v8_e1 + 1.0 / (m_sr * m_fA); if (m_v8_e1 >= 1.0) { m_v8_e1 = 1.0; m_v8_s1 = 2.0; } }
        else if (m_v8_s1 == 2.0) { m_v8_e1 = m_v8_e1 + (fs - m_v8_e1) * m_fD; }
        else if (m_v8_s1 == 3.0) { m_v8_e1 = m_v8_e1 - m_v8_e1 * m_fR; }
        if (m_v8_s2 == 1.0) { m_v8_e2 = m_v8_e2 + 1.0 / (m_sr * m_aA); if (m_v8_e2 >= 1.0) { m_v8_e2 = 1.0; m_v8_s2 = 2.0; } }
        else if (m_v8_s2 == 2.0) { m_v8_e2 = m_v8_e2 + (asus - m_v8_e2) * m_aD; }
        else if (m_v8_s2 == 3.0) { m_v8_e2 = m_v8_e2 - m_v8_e2 * m_aR; if (m_v8_e2 < 0.0002) { m_v8_e2 = 0.0; m_v8_s2 = 0.0; } }
        if (m_v8_s2 > 0.0) {
          m_v8_pn = m_v8_pn + (n8 + detune * detune * 0.6 * -0.4 - m_v8_pn) * m_cg;
          m_v8_dp = gen::wrap(m_v8_dp + 0.254 / m_sr, 0.0, 1.0);
          m_pn = m_v8_pn + m_bs + m_vib + std::sin(gen::kTwoPi * m_v8_dp) * 0.045 + std::sin(gen::kTwoPi * m_v8_dp * 2.7) * 0.02;
          m_dta = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r1 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtb = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r2 + std::sin(gen::kTwoPi * (m_v8_dp * 2.0 + 0.25)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtc = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r3 + std::sin(gen::kTwoPi * (m_v8_dp * 3.0 + 0.6)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_v8_ph = m_v8_ph + m_dta;
          if (m_v8_ph >= 1.0) { m_v8_ph = m_v8_ph - 1.0; }
          m_v8_p2 = m_v8_p2 + m_dtb;
          if (m_v8_p2 >= 1.0) { m_v8_p2 = m_v8_p2 - 1.0; }
          m_v8_p3 = m_v8_p3 + m_dtc;
          if (m_v8_p3 >= 1.0) { m_v8_p3 = m_v8_p3 - 1.0; }
          m_qa = m_v8_ph;
          m_qb = m_v8_p2;
          m_qc = m_v8_p3;
        m_ba = m_qa < m_dta ? (m_qa / m_dta) * 2.0 - (m_qa / m_dta) * (m_qa / m_dta) - 1.0 : (m_qa > 1.0 - m_dta ? ((m_qa - 1.0) / m_dta) * ((m_qa - 1.0) / m_dta) + ((m_qa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_sawa = 2.0 * m_qa - 1.0 - m_ba;
          m_qpa = m_qa + 1.0 - m_pwv;
          m_qpa = m_qpa - std::floor(m_qpa);
        m_ca = m_qpa < m_dta ? (m_qpa / m_dta) * 2.0 - (m_qpa / m_dta) * (m_qpa / m_dta) - 1.0 : (m_qpa > 1.0 - m_dta ? ((m_qpa - 1.0) / m_dta) * ((m_qpa - 1.0) / m_dta) + ((m_qpa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_pula = ((m_qa < m_pwv ? 1.0 : -1.0) + m_ba - m_ca) * 0.8;
          m_qta = m_qa + 0.5;
          m_qta = m_qta - std::floor(m_qta);
        m_ma = m_qa < m_dta ? (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) / 6.0 : (m_qa > 1.0 - m_dta ? (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) / 6.0 : 0.0);
        m_ha = m_qta < m_dta ? (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) / 6.0 : (m_qta > 1.0 - m_dta ? (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) / 6.0 : 0.0);
          m_tria = 1.0 - 4.0 * std::fabs(m_qa - 0.5) + 8.0 * m_dta * (m_ma - m_ha);
          m_oa = m_w1 < 0.5 ? m_tria : (m_w1 < 1.5 ? m_sawa : m_pula);
        m_bb = m_qb < m_dtb ? (m_qb / m_dtb) * 2.0 - (m_qb / m_dtb) * (m_qb / m_dtb) - 1.0 : (m_qb > 1.0 - m_dtb ? ((m_qb - 1.0) / m_dtb) * ((m_qb - 1.0) / m_dtb) + ((m_qb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_sawb = 2.0 * m_qb - 1.0 - m_bb;
          m_qpb = m_qb + 1.0 - m_pwv;
          m_qpb = m_qpb - std::floor(m_qpb);
        m_cb = m_qpb < m_dtb ? (m_qpb / m_dtb) * 2.0 - (m_qpb / m_dtb) * (m_qpb / m_dtb) - 1.0 : (m_qpb > 1.0 - m_dtb ? ((m_qpb - 1.0) / m_dtb) * ((m_qpb - 1.0) / m_dtb) + ((m_qpb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_pulb = ((m_qb < m_pwv ? 1.0 : -1.0) + m_bb - m_cb) * 0.8;
          m_qtb = m_qb + 0.5;
          m_qtb = m_qtb - std::floor(m_qtb);
        m_mb = m_qb < m_dtb ? (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) / 6.0 : (m_qb > 1.0 - m_dtb ? (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) / 6.0 : 0.0);
        m_hb = m_qtb < m_dtb ? (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) / 6.0 : (m_qtb > 1.0 - m_dtb ? (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) / 6.0 : 0.0);
          m_trib = 1.0 - 4.0 * std::fabs(m_qb - 0.5) + 8.0 * m_dtb * (m_mb - m_hb);
          m_ob = m_w2 < 0.5 ? m_trib : (m_w2 < 1.5 ? m_sawb : m_pulb);
        m_bc = m_qc < m_dtc ? (m_qc / m_dtc) * 2.0 - (m_qc / m_dtc) * (m_qc / m_dtc) - 1.0 : (m_qc > 1.0 - m_dtc ? ((m_qc - 1.0) / m_dtc) * ((m_qc - 1.0) / m_dtc) + ((m_qc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_sawc = 2.0 * m_qc - 1.0 - m_bc;
          m_qpc = m_qc + 1.0 - m_pwv;
          m_qpc = m_qpc - std::floor(m_qpc);
        m_cc = m_qpc < m_dtc ? (m_qpc / m_dtc) * 2.0 - (m_qpc / m_dtc) * (m_qpc / m_dtc) - 1.0 : (m_qpc > 1.0 - m_dtc ? ((m_qpc - 1.0) / m_dtc) * ((m_qpc - 1.0) / m_dtc) + ((m_qpc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_pulc = ((m_qc < m_pwv ? 1.0 : -1.0) + m_bc - m_cc) * 0.8;
          m_qtc = m_qc + 0.5;
          m_qtc = m_qtc - std::floor(m_qtc);
        m_mc = m_qc < m_dtc ? (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) / 6.0 : (m_qc > 1.0 - m_dtc ? (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) / 6.0 : 0.0);
        m_hc = m_qtc < m_dtc ? (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) / 6.0 : (m_qtc > 1.0 - m_dtc ? (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) / 6.0 : 0.0);
          m_tric = 1.0 - 4.0 * std::fabs(m_qc - 0.5) + 8.0 * m_dtc * (m_mc - m_hc);
          m_oc = m_w3 < 0.5 ? m_tric : (m_w3 < 1.5 ? m_sawc : m_pulc);
          m_mixv = (m_oa * o1l + m_ob * o2l + m_oc * o3l + m_nz) * m_gin;
          m_fm = m_v8_e1 * eg1 * (1.0 - velf + velf * m_v8_vel) * 7.0 + m_lfo * lfocut * 3.0 + (m_v8_pn - 60.0) / 12.0 * kbd + (mw + at) * mwcut * 4.0;
          m_fc = gen::clamp(m_cutB * 1.0660 * std::pow(2.0, m_fm), 18.0, m_sr * 0.42);
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v8_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v8_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v8_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v8_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_mixv) + m_lSg) / (1.0 + (m_kk) * m_lG4);
        m_lu = std::tanh((m_mixv) - (m_kk) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v8_f_s1 = 2.0 * m_ly1 - m_v8_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v8_f_s2 = 2.0 * m_ly2 - m_v8_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v8_f_s3 = 2.0 * m_ly3 - m_v8_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v8_f_s4 = 2.0 * m_ly4 - m_v8_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kk) * 0.3);
          m_ampm = m_v8_e2 * (1.0 - vela + vela * m_v8_vel) * (1.0 - lfoamp * 0.5 * (1.0 - m_lfo));
          m_sv = m_flt * m_og * m_ampm * m_ug;
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.0);
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.33);
          m_me = gen::max(m_me, m_v8_e2);
          m_mask = m_mask + 256.0;
        }
        if (t9 != m_v9_lt) { m_v9_lt = t9; m_v9_s1 = 1.0; m_v9_s2 = 1.0; m_v9_vel = g9; }
        if (g9 <= 0.0 && m_v9_s2 > 0.0 && m_v9_s2 < 3.0) { m_v9_s1 = 3.0; m_v9_s2 = 3.0; }
        if (m_v9_s1 == 1.0) { m_v9_e1 = m_v9_e1 + 1.0 / (m_sr * m_fA); if (m_v9_e1 >= 1.0) { m_v9_e1 = 1.0; m_v9_s1 = 2.0; } }
        else if (m_v9_s1 == 2.0) { m_v9_e1 = m_v9_e1 + (fs - m_v9_e1) * m_fD; }
        else if (m_v9_s1 == 3.0) { m_v9_e1 = m_v9_e1 - m_v9_e1 * m_fR; }
        if (m_v9_s2 == 1.0) { m_v9_e2 = m_v9_e2 + 1.0 / (m_sr * m_aA); if (m_v9_e2 >= 1.0) { m_v9_e2 = 1.0; m_v9_s2 = 2.0; } }
        else if (m_v9_s2 == 2.0) { m_v9_e2 = m_v9_e2 + (asus - m_v9_e2) * m_aD; }
        else if (m_v9_s2 == 3.0) { m_v9_e2 = m_v9_e2 - m_v9_e2 * m_aR; if (m_v9_e2 < 0.0002) { m_v9_e2 = 0.0; m_v9_s2 = 0.0; } }
        if (m_v9_s2 > 0.0) {
          m_v9_pn = m_v9_pn + (n9 + detune * detune * 0.6 * 0.4 - m_v9_pn) * m_cg;
          m_v9_dp = gen::wrap(m_v9_dp + 0.277 / m_sr, 0.0, 1.0);
          m_pn = m_v9_pn + m_bs + m_vib + std::sin(gen::kTwoPi * m_v9_dp) * 0.045 + std::sin(gen::kTwoPi * m_v9_dp * 2.7) * 0.02;
          m_dta = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r1 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtb = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r2 + std::sin(gen::kTwoPi * (m_v9_dp * 2.0 + 0.25)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtc = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r3 + std::sin(gen::kTwoPi * (m_v9_dp * 3.0 + 0.6)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_v9_ph = m_v9_ph + m_dta;
          if (m_v9_ph >= 1.0) { m_v9_ph = m_v9_ph - 1.0; }
          m_v9_p2 = m_v9_p2 + m_dtb;
          if (m_v9_p2 >= 1.0) { m_v9_p2 = m_v9_p2 - 1.0; }
          m_v9_p3 = m_v9_p3 + m_dtc;
          if (m_v9_p3 >= 1.0) { m_v9_p3 = m_v9_p3 - 1.0; }
          m_qa = m_v9_ph;
          m_qb = m_v9_p2;
          m_qc = m_v9_p3;
        m_ba = m_qa < m_dta ? (m_qa / m_dta) * 2.0 - (m_qa / m_dta) * (m_qa / m_dta) - 1.0 : (m_qa > 1.0 - m_dta ? ((m_qa - 1.0) / m_dta) * ((m_qa - 1.0) / m_dta) + ((m_qa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_sawa = 2.0 * m_qa - 1.0 - m_ba;
          m_qpa = m_qa + 1.0 - m_pwv;
          m_qpa = m_qpa - std::floor(m_qpa);
        m_ca = m_qpa < m_dta ? (m_qpa / m_dta) * 2.0 - (m_qpa / m_dta) * (m_qpa / m_dta) - 1.0 : (m_qpa > 1.0 - m_dta ? ((m_qpa - 1.0) / m_dta) * ((m_qpa - 1.0) / m_dta) + ((m_qpa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_pula = ((m_qa < m_pwv ? 1.0 : -1.0) + m_ba - m_ca) * 0.8;
          m_qta = m_qa + 0.5;
          m_qta = m_qta - std::floor(m_qta);
        m_ma = m_qa < m_dta ? (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) / 6.0 : (m_qa > 1.0 - m_dta ? (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) / 6.0 : 0.0);
        m_ha = m_qta < m_dta ? (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) / 6.0 : (m_qta > 1.0 - m_dta ? (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) / 6.0 : 0.0);
          m_tria = 1.0 - 4.0 * std::fabs(m_qa - 0.5) + 8.0 * m_dta * (m_ma - m_ha);
          m_oa = m_w1 < 0.5 ? m_tria : (m_w1 < 1.5 ? m_sawa : m_pula);
        m_bb = m_qb < m_dtb ? (m_qb / m_dtb) * 2.0 - (m_qb / m_dtb) * (m_qb / m_dtb) - 1.0 : (m_qb > 1.0 - m_dtb ? ((m_qb - 1.0) / m_dtb) * ((m_qb - 1.0) / m_dtb) + ((m_qb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_sawb = 2.0 * m_qb - 1.0 - m_bb;
          m_qpb = m_qb + 1.0 - m_pwv;
          m_qpb = m_qpb - std::floor(m_qpb);
        m_cb = m_qpb < m_dtb ? (m_qpb / m_dtb) * 2.0 - (m_qpb / m_dtb) * (m_qpb / m_dtb) - 1.0 : (m_qpb > 1.0 - m_dtb ? ((m_qpb - 1.0) / m_dtb) * ((m_qpb - 1.0) / m_dtb) + ((m_qpb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_pulb = ((m_qb < m_pwv ? 1.0 : -1.0) + m_bb - m_cb) * 0.8;
          m_qtb = m_qb + 0.5;
          m_qtb = m_qtb - std::floor(m_qtb);
        m_mb = m_qb < m_dtb ? (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) / 6.0 : (m_qb > 1.0 - m_dtb ? (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) / 6.0 : 0.0);
        m_hb = m_qtb < m_dtb ? (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) / 6.0 : (m_qtb > 1.0 - m_dtb ? (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) / 6.0 : 0.0);
          m_trib = 1.0 - 4.0 * std::fabs(m_qb - 0.5) + 8.0 * m_dtb * (m_mb - m_hb);
          m_ob = m_w2 < 0.5 ? m_trib : (m_w2 < 1.5 ? m_sawb : m_pulb);
        m_bc = m_qc < m_dtc ? (m_qc / m_dtc) * 2.0 - (m_qc / m_dtc) * (m_qc / m_dtc) - 1.0 : (m_qc > 1.0 - m_dtc ? ((m_qc - 1.0) / m_dtc) * ((m_qc - 1.0) / m_dtc) + ((m_qc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_sawc = 2.0 * m_qc - 1.0 - m_bc;
          m_qpc = m_qc + 1.0 - m_pwv;
          m_qpc = m_qpc - std::floor(m_qpc);
        m_cc = m_qpc < m_dtc ? (m_qpc / m_dtc) * 2.0 - (m_qpc / m_dtc) * (m_qpc / m_dtc) - 1.0 : (m_qpc > 1.0 - m_dtc ? ((m_qpc - 1.0) / m_dtc) * ((m_qpc - 1.0) / m_dtc) + ((m_qpc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_pulc = ((m_qc < m_pwv ? 1.0 : -1.0) + m_bc - m_cc) * 0.8;
          m_qtc = m_qc + 0.5;
          m_qtc = m_qtc - std::floor(m_qtc);
        m_mc = m_qc < m_dtc ? (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) / 6.0 : (m_qc > 1.0 - m_dtc ? (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) / 6.0 : 0.0);
        m_hc = m_qtc < m_dtc ? (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) / 6.0 : (m_qtc > 1.0 - m_dtc ? (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) / 6.0 : 0.0);
          m_tric = 1.0 - 4.0 * std::fabs(m_qc - 0.5) + 8.0 * m_dtc * (m_mc - m_hc);
          m_oc = m_w3 < 0.5 ? m_tric : (m_w3 < 1.5 ? m_sawc : m_pulc);
          m_mixv = (m_oa * o1l + m_ob * o2l + m_oc * o3l + m_nz) * m_gin;
          m_fm = m_v9_e1 * eg1 * (1.0 - velf + velf * m_v9_vel) * 7.0 + m_lfo * lfocut * 3.0 + (m_v9_pn - 60.0) / 12.0 * kbd + (mw + at) * mwcut * 4.0;
          m_fc = gen::clamp(m_cutB * 1.0780 * std::pow(2.0, m_fm), 18.0, m_sr * 0.42);
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v9_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v9_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v9_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v9_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_mixv) + m_lSg) / (1.0 + (m_kk) * m_lG4);
        m_lu = std::tanh((m_mixv) - (m_kk) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v9_f_s1 = 2.0 * m_ly1 - m_v9_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v9_f_s2 = 2.0 * m_ly2 - m_v9_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v9_f_s3 = 2.0 * m_ly3 - m_v9_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v9_f_s4 = 2.0 * m_ly4 - m_v9_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kk) * 0.3);
          m_ampm = m_v9_e2 * (1.0 - vela + vela * m_v9_vel) * (1.0 - lfoamp * 0.5 * (1.0 - m_lfo));
          m_sv = m_flt * m_og * m_ampm * m_ug;
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.33);
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.0);
          m_me = gen::max(m_me, m_v9_e2);
          m_mask = m_mask + 512.0;
        }
        if (t10 != m_v10_lt) { m_v10_lt = t10; m_v10_s1 = 1.0; m_v10_s2 = 1.0; m_v10_vel = g10; }
        if (g10 <= 0.0 && m_v10_s2 > 0.0 && m_v10_s2 < 3.0) { m_v10_s1 = 3.0; m_v10_s2 = 3.0; }
        if (m_v10_s1 == 1.0) { m_v10_e1 = m_v10_e1 + 1.0 / (m_sr * m_fA); if (m_v10_e1 >= 1.0) { m_v10_e1 = 1.0; m_v10_s1 = 2.0; } }
        else if (m_v10_s1 == 2.0) { m_v10_e1 = m_v10_e1 + (fs - m_v10_e1) * m_fD; }
        else if (m_v10_s1 == 3.0) { m_v10_e1 = m_v10_e1 - m_v10_e1 * m_fR; }
        if (m_v10_s2 == 1.0) { m_v10_e2 = m_v10_e2 + 1.0 / (m_sr * m_aA); if (m_v10_e2 >= 1.0) { m_v10_e2 = 1.0; m_v10_s2 = 2.0; } }
        else if (m_v10_s2 == 2.0) { m_v10_e2 = m_v10_e2 + (asus - m_v10_e2) * m_aD; }
        else if (m_v10_s2 == 3.0) { m_v10_e2 = m_v10_e2 - m_v10_e2 * m_aR; if (m_v10_e2 < 0.0002) { m_v10_e2 = 0.0; m_v10_s2 = 0.0; } }
        if (m_v10_s2 > 0.0) {
          m_v10_pn = m_v10_pn + (n10 + detune * detune * 0.6 * -0.1 - m_v10_pn) * m_cg;
          m_v10_dp = gen::wrap(m_v10_dp + 0.300 / m_sr, 0.0, 1.0);
          m_pn = m_v10_pn + m_bs + m_vib + std::sin(gen::kTwoPi * m_v10_dp) * 0.045 + std::sin(gen::kTwoPi * m_v10_dp * 2.7) * 0.02;
          m_dta = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r1 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtb = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r2 + std::sin(gen::kTwoPi * (m_v10_dp * 2.0 + 0.25)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtc = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r3 + std::sin(gen::kTwoPi * (m_v10_dp * 3.0 + 0.6)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_v10_ph = m_v10_ph + m_dta;
          if (m_v10_ph >= 1.0) { m_v10_ph = m_v10_ph - 1.0; }
          m_v10_p2 = m_v10_p2 + m_dtb;
          if (m_v10_p2 >= 1.0) { m_v10_p2 = m_v10_p2 - 1.0; }
          m_v10_p3 = m_v10_p3 + m_dtc;
          if (m_v10_p3 >= 1.0) { m_v10_p3 = m_v10_p3 - 1.0; }
          m_qa = m_v10_ph;
          m_qb = m_v10_p2;
          m_qc = m_v10_p3;
        m_ba = m_qa < m_dta ? (m_qa / m_dta) * 2.0 - (m_qa / m_dta) * (m_qa / m_dta) - 1.0 : (m_qa > 1.0 - m_dta ? ((m_qa - 1.0) / m_dta) * ((m_qa - 1.0) / m_dta) + ((m_qa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_sawa = 2.0 * m_qa - 1.0 - m_ba;
          m_qpa = m_qa + 1.0 - m_pwv;
          m_qpa = m_qpa - std::floor(m_qpa);
        m_ca = m_qpa < m_dta ? (m_qpa / m_dta) * 2.0 - (m_qpa / m_dta) * (m_qpa / m_dta) - 1.0 : (m_qpa > 1.0 - m_dta ? ((m_qpa - 1.0) / m_dta) * ((m_qpa - 1.0) / m_dta) + ((m_qpa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_pula = ((m_qa < m_pwv ? 1.0 : -1.0) + m_ba - m_ca) * 0.8;
          m_qta = m_qa + 0.5;
          m_qta = m_qta - std::floor(m_qta);
        m_ma = m_qa < m_dta ? (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) / 6.0 : (m_qa > 1.0 - m_dta ? (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) / 6.0 : 0.0);
        m_ha = m_qta < m_dta ? (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) / 6.0 : (m_qta > 1.0 - m_dta ? (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) / 6.0 : 0.0);
          m_tria = 1.0 - 4.0 * std::fabs(m_qa - 0.5) + 8.0 * m_dta * (m_ma - m_ha);
          m_oa = m_w1 < 0.5 ? m_tria : (m_w1 < 1.5 ? m_sawa : m_pula);
        m_bb = m_qb < m_dtb ? (m_qb / m_dtb) * 2.0 - (m_qb / m_dtb) * (m_qb / m_dtb) - 1.0 : (m_qb > 1.0 - m_dtb ? ((m_qb - 1.0) / m_dtb) * ((m_qb - 1.0) / m_dtb) + ((m_qb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_sawb = 2.0 * m_qb - 1.0 - m_bb;
          m_qpb = m_qb + 1.0 - m_pwv;
          m_qpb = m_qpb - std::floor(m_qpb);
        m_cb = m_qpb < m_dtb ? (m_qpb / m_dtb) * 2.0 - (m_qpb / m_dtb) * (m_qpb / m_dtb) - 1.0 : (m_qpb > 1.0 - m_dtb ? ((m_qpb - 1.0) / m_dtb) * ((m_qpb - 1.0) / m_dtb) + ((m_qpb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_pulb = ((m_qb < m_pwv ? 1.0 : -1.0) + m_bb - m_cb) * 0.8;
          m_qtb = m_qb + 0.5;
          m_qtb = m_qtb - std::floor(m_qtb);
        m_mb = m_qb < m_dtb ? (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) / 6.0 : (m_qb > 1.0 - m_dtb ? (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) / 6.0 : 0.0);
        m_hb = m_qtb < m_dtb ? (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) / 6.0 : (m_qtb > 1.0 - m_dtb ? (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) / 6.0 : 0.0);
          m_trib = 1.0 - 4.0 * std::fabs(m_qb - 0.5) + 8.0 * m_dtb * (m_mb - m_hb);
          m_ob = m_w2 < 0.5 ? m_trib : (m_w2 < 1.5 ? m_sawb : m_pulb);
        m_bc = m_qc < m_dtc ? (m_qc / m_dtc) * 2.0 - (m_qc / m_dtc) * (m_qc / m_dtc) - 1.0 : (m_qc > 1.0 - m_dtc ? ((m_qc - 1.0) / m_dtc) * ((m_qc - 1.0) / m_dtc) + ((m_qc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_sawc = 2.0 * m_qc - 1.0 - m_bc;
          m_qpc = m_qc + 1.0 - m_pwv;
          m_qpc = m_qpc - std::floor(m_qpc);
        m_cc = m_qpc < m_dtc ? (m_qpc / m_dtc) * 2.0 - (m_qpc / m_dtc) * (m_qpc / m_dtc) - 1.0 : (m_qpc > 1.0 - m_dtc ? ((m_qpc - 1.0) / m_dtc) * ((m_qpc - 1.0) / m_dtc) + ((m_qpc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_pulc = ((m_qc < m_pwv ? 1.0 : -1.0) + m_bc - m_cc) * 0.8;
          m_qtc = m_qc + 0.5;
          m_qtc = m_qtc - std::floor(m_qtc);
        m_mc = m_qc < m_dtc ? (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) / 6.0 : (m_qc > 1.0 - m_dtc ? (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) / 6.0 : 0.0);
        m_hc = m_qtc < m_dtc ? (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) / 6.0 : (m_qtc > 1.0 - m_dtc ? (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) / 6.0 : 0.0);
          m_tric = 1.0 - 4.0 * std::fabs(m_qc - 0.5) + 8.0 * m_dtc * (m_mc - m_hc);
          m_oc = m_w3 < 0.5 ? m_tric : (m_w3 < 1.5 ? m_sawc : m_pulc);
          m_mixv = (m_oa * o1l + m_ob * o2l + m_oc * o3l + m_nz) * m_gin;
          m_fm = m_v10_e1 * eg1 * (1.0 - velf + velf * m_v10_vel) * 7.0 + m_lfo * lfocut * 3.0 + (m_v10_pn - 60.0) / 12.0 * kbd + (mw + at) * mwcut * 4.0;
          m_fc = gen::clamp(m_cutB * 1.0900 * std::pow(2.0, m_fm), 18.0, m_sr * 0.42);
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v10_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v10_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v10_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v10_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_mixv) + m_lSg) / (1.0 + (m_kk) * m_lG4);
        m_lu = std::tanh((m_mixv) - (m_kk) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v10_f_s1 = 2.0 * m_ly1 - m_v10_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v10_f_s2 = 2.0 * m_ly2 - m_v10_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v10_f_s3 = 2.0 * m_ly3 - m_v10_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v10_f_s4 = 2.0 * m_ly4 - m_v10_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kk) * 0.3);
          m_ampm = m_v10_e2 * (1.0 - vela + vela * m_v10_vel) * (1.0 - lfoamp * 0.5 * (1.0 - m_lfo));
          m_sv = m_flt * m_og * m_ampm * m_ug;
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.0);
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.06);
          m_me = gen::max(m_me, m_v10_e2);
          m_mask = m_mask + 1024.0;
        }
        if (t11 != m_v11_lt) { m_v11_lt = t11; m_v11_s1 = 1.0; m_v11_s2 = 1.0; m_v11_vel = g11; }
        if (g11 <= 0.0 && m_v11_s2 > 0.0 && m_v11_s2 < 3.0) { m_v11_s1 = 3.0; m_v11_s2 = 3.0; }
        if (m_v11_s1 == 1.0) { m_v11_e1 = m_v11_e1 + 1.0 / (m_sr * m_fA); if (m_v11_e1 >= 1.0) { m_v11_e1 = 1.0; m_v11_s1 = 2.0; } }
        else if (m_v11_s1 == 2.0) { m_v11_e1 = m_v11_e1 + (fs - m_v11_e1) * m_fD; }
        else if (m_v11_s1 == 3.0) { m_v11_e1 = m_v11_e1 - m_v11_e1 * m_fR; }
        if (m_v11_s2 == 1.0) { m_v11_e2 = m_v11_e2 + 1.0 / (m_sr * m_aA); if (m_v11_e2 >= 1.0) { m_v11_e2 = 1.0; m_v11_s2 = 2.0; } }
        else if (m_v11_s2 == 2.0) { m_v11_e2 = m_v11_e2 + (asus - m_v11_e2) * m_aD; }
        else if (m_v11_s2 == 3.0) { m_v11_e2 = m_v11_e2 - m_v11_e2 * m_aR; if (m_v11_e2 < 0.0002) { m_v11_e2 = 0.0; m_v11_s2 = 0.0; } }
        if (m_v11_s2 > 0.0) {
          m_v11_pn = m_v11_pn + (n11 + detune * detune * 0.6 * 0.1 - m_v11_pn) * m_cg;
          m_v11_dp = gen::wrap(m_v11_dp + 0.323 / m_sr, 0.0, 1.0);
          m_pn = m_v11_pn + m_bs + m_vib + std::sin(gen::kTwoPi * m_v11_dp) * 0.045 + std::sin(gen::kTwoPi * m_v11_dp * 2.7) * 0.02;
          m_dta = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r1 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtb = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r2 + std::sin(gen::kTwoPi * (m_v11_dp * 2.0 + 0.25)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_dtc = gen::clamp(440.0 * std::pow(2.0, (m_pn + m_r3 + std::sin(gen::kTwoPi * (m_v11_dp * 3.0 + 0.6)) * 0.02 - 69.0) / 12.0), 4.0, m_sr * 0.45) / m_sr;
          m_v11_ph = m_v11_ph + m_dta;
          if (m_v11_ph >= 1.0) { m_v11_ph = m_v11_ph - 1.0; }
          m_v11_p2 = m_v11_p2 + m_dtb;
          if (m_v11_p2 >= 1.0) { m_v11_p2 = m_v11_p2 - 1.0; }
          m_v11_p3 = m_v11_p3 + m_dtc;
          if (m_v11_p3 >= 1.0) { m_v11_p3 = m_v11_p3 - 1.0; }
          m_qa = m_v11_ph;
          m_qb = m_v11_p2;
          m_qc = m_v11_p3;
        m_ba = m_qa < m_dta ? (m_qa / m_dta) * 2.0 - (m_qa / m_dta) * (m_qa / m_dta) - 1.0 : (m_qa > 1.0 - m_dta ? ((m_qa - 1.0) / m_dta) * ((m_qa - 1.0) / m_dta) + ((m_qa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_sawa = 2.0 * m_qa - 1.0 - m_ba;
          m_qpa = m_qa + 1.0 - m_pwv;
          m_qpa = m_qpa - std::floor(m_qpa);
        m_ca = m_qpa < m_dta ? (m_qpa / m_dta) * 2.0 - (m_qpa / m_dta) * (m_qpa / m_dta) - 1.0 : (m_qpa > 1.0 - m_dta ? ((m_qpa - 1.0) / m_dta) * ((m_qpa - 1.0) / m_dta) + ((m_qpa - 1.0) / m_dta) * 2.0 + 1.0 : 0.0);
          m_pula = ((m_qa < m_pwv ? 1.0 : -1.0) + m_ba - m_ca) * 0.8;
          m_qta = m_qa + 0.5;
          m_qta = m_qta - std::floor(m_qta);
        m_ma = m_qa < m_dta ? (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) * (1.0 - m_qa / m_dta) / 6.0 : (m_qa > 1.0 - m_dta ? (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) * (1.0 + (m_qa - 1.0) / m_dta) / 6.0 : 0.0);
        m_ha = m_qta < m_dta ? (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) * (1.0 - m_qta / m_dta) / 6.0 : (m_qta > 1.0 - m_dta ? (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) * (1.0 + (m_qta - 1.0) / m_dta) / 6.0 : 0.0);
          m_tria = 1.0 - 4.0 * std::fabs(m_qa - 0.5) + 8.0 * m_dta * (m_ma - m_ha);
          m_oa = m_w1 < 0.5 ? m_tria : (m_w1 < 1.5 ? m_sawa : m_pula);
        m_bb = m_qb < m_dtb ? (m_qb / m_dtb) * 2.0 - (m_qb / m_dtb) * (m_qb / m_dtb) - 1.0 : (m_qb > 1.0 - m_dtb ? ((m_qb - 1.0) / m_dtb) * ((m_qb - 1.0) / m_dtb) + ((m_qb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_sawb = 2.0 * m_qb - 1.0 - m_bb;
          m_qpb = m_qb + 1.0 - m_pwv;
          m_qpb = m_qpb - std::floor(m_qpb);
        m_cb = m_qpb < m_dtb ? (m_qpb / m_dtb) * 2.0 - (m_qpb / m_dtb) * (m_qpb / m_dtb) - 1.0 : (m_qpb > 1.0 - m_dtb ? ((m_qpb - 1.0) / m_dtb) * ((m_qpb - 1.0) / m_dtb) + ((m_qpb - 1.0) / m_dtb) * 2.0 + 1.0 : 0.0);
          m_pulb = ((m_qb < m_pwv ? 1.0 : -1.0) + m_bb - m_cb) * 0.8;
          m_qtb = m_qb + 0.5;
          m_qtb = m_qtb - std::floor(m_qtb);
        m_mb = m_qb < m_dtb ? (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) * (1.0 - m_qb / m_dtb) / 6.0 : (m_qb > 1.0 - m_dtb ? (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) * (1.0 + (m_qb - 1.0) / m_dtb) / 6.0 : 0.0);
        m_hb = m_qtb < m_dtb ? (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) * (1.0 - m_qtb / m_dtb) / 6.0 : (m_qtb > 1.0 - m_dtb ? (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) * (1.0 + (m_qtb - 1.0) / m_dtb) / 6.0 : 0.0);
          m_trib = 1.0 - 4.0 * std::fabs(m_qb - 0.5) + 8.0 * m_dtb * (m_mb - m_hb);
          m_ob = m_w2 < 0.5 ? m_trib : (m_w2 < 1.5 ? m_sawb : m_pulb);
        m_bc = m_qc < m_dtc ? (m_qc / m_dtc) * 2.0 - (m_qc / m_dtc) * (m_qc / m_dtc) - 1.0 : (m_qc > 1.0 - m_dtc ? ((m_qc - 1.0) / m_dtc) * ((m_qc - 1.0) / m_dtc) + ((m_qc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_sawc = 2.0 * m_qc - 1.0 - m_bc;
          m_qpc = m_qc + 1.0 - m_pwv;
          m_qpc = m_qpc - std::floor(m_qpc);
        m_cc = m_qpc < m_dtc ? (m_qpc / m_dtc) * 2.0 - (m_qpc / m_dtc) * (m_qpc / m_dtc) - 1.0 : (m_qpc > 1.0 - m_dtc ? ((m_qpc - 1.0) / m_dtc) * ((m_qpc - 1.0) / m_dtc) + ((m_qpc - 1.0) / m_dtc) * 2.0 + 1.0 : 0.0);
          m_pulc = ((m_qc < m_pwv ? 1.0 : -1.0) + m_bc - m_cc) * 0.8;
          m_qtc = m_qc + 0.5;
          m_qtc = m_qtc - std::floor(m_qtc);
        m_mc = m_qc < m_dtc ? (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) * (1.0 - m_qc / m_dtc) / 6.0 : (m_qc > 1.0 - m_dtc ? (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) * (1.0 + (m_qc - 1.0) / m_dtc) / 6.0 : 0.0);
        m_hc = m_qtc < m_dtc ? (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) * (1.0 - m_qtc / m_dtc) / 6.0 : (m_qtc > 1.0 - m_dtc ? (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) * (1.0 + (m_qtc - 1.0) / m_dtc) / 6.0 : 0.0);
          m_tric = 1.0 - 4.0 * std::fabs(m_qc - 0.5) + 8.0 * m_dtc * (m_mc - m_hc);
          m_oc = m_w3 < 0.5 ? m_tric : (m_w3 < 1.5 ? m_sawc : m_pulc);
          m_mixv = (m_oa * o1l + m_ob * o2l + m_oc * o3l + m_nz) * m_gin;
          m_fm = m_v11_e1 * eg1 * (1.0 - velf + velf * m_v11_vel) * 7.0 + m_lfo * lfocut * 3.0 + (m_v11_pn - 60.0) / 12.0 * kbd + (mw + at) * mwcut * 4.0;
          m_fc = gen::clamp(m_cutB * 1.1020 * std::pow(2.0, m_fm), 18.0, m_sr * 0.42);
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v11_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v11_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v11_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v11_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_mixv) + m_lSg) / (1.0 + (m_kk) * m_lG4);
        m_lu = std::tanh((m_mixv) - (m_kk) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v11_f_s1 = 2.0 * m_ly1 - m_v11_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v11_f_s2 = 2.0 * m_ly2 - m_v11_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v11_f_s3 = 2.0 * m_ly3 - m_v11_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v11_f_s4 = 2.0 * m_ly4 - m_v11_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kk) * 0.3);
          m_ampm = m_v11_e2 * (1.0 - vela + vela * m_v11_vel) * (1.0 - lfoamp * 0.5 * (1.0 - m_lfo));
          m_sv = m_flt * m_og * m_ampm * m_ug;
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.06);
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.0);
          m_me = gen::max(m_me, m_v11_e2);
          m_mask = m_mask + 2048.0;
        }
        m_ci = gen::wrap(m_ci + 1.0, 0.0, 4096.0);
        chb.poke( m_xL, m_ci, 0.0);
        chb.poke( m_xR, m_ci, 1.0);
        m_cp0 = gen::wrap(m_cp0 + 0.31 / m_sr, 0.0, 1.0);
        m_cp1 = gen::wrap(m_cp1 + 0.47 / m_sr, 0.0, 1.0);
        m_cp2 = gen::wrap(m_cp2 + 0.39 / m_sr, 0.0, 1.0);
        m_cp3 = gen::wrap(m_cp3 + 0.53 / m_sr, 0.0, 1.0);
        m_cd = (0.7 + chorus * 2.2) * m_sr / 1000.0;
        m_cb = 7.0 * m_sr / 1000.0;
        m_r0 = gen::wrap(m_ci - (m_cb + std::sin(gen::kTwoPi * m_cp0) * m_cd), 0.0, 4096.0);
        m_r1 = gen::wrap(m_ci - (m_cb + std::sin(gen::kTwoPi * m_cp1) * m_cd * 0.8), 0.0, 4096.0);
        m_r2 = gen::wrap(m_ci - (m_cb + std::sin(gen::kTwoPi * m_cp2) * m_cd), 0.0, 4096.0);
        m_r3 = gen::wrap(m_ci - (m_cb + std::sin(gen::kTwoPi * m_cp3) * m_cd * 0.8), 0.0, 4096.0);
        m_i0 = std::floor(m_r0); f0 = m_r0 - m_i0;
        m_i1 = std::floor(m_r1); f1 = m_r1 - m_i1;
        m_i2 = std::floor(m_r2); f2 = m_r2 - m_i2;
        m_i3 = std::floor(m_r3); f3 = m_r3 - m_i3;
        m_tp0 = chb.peek( m_i0, 0.0) * (1.0 - f0) + chb.peek( gen::wrap(m_i0 + 1.0, 0.0, 4096.0), 0.0) * f0;
        m_tp1 = chb.peek( m_i1, 1.0) * (1.0 - f1) + chb.peek( gen::wrap(m_i1 + 1.0, 0.0, 4096.0), 1.0) * f1;
        m_tp2 = chb.peek( m_i2, 1.0) * (1.0 - f2) + chb.peek( gen::wrap(m_i2 + 1.0, 0.0, 4096.0), 1.0) * f2;
        m_tp3 = chb.peek( m_i3, 0.0) * (1.0 - f3) + chb.peek( gen::wrap(m_i3 + 1.0, 0.0, 4096.0), 0.0) * f3;
        m_cL = m_xL * (1.0 - chorus * 0.35) + (m_tp0 + m_tp1 * 0.6) * chorus * 0.55;
        m_cR = m_xR * (1.0 - chorus * 0.35) + (m_tp2 + m_tp3 * 0.6) * chorus * 0.55;
        m_sDt = m_sDt + ((0.001 + dtime * dtime * 0.999) - m_sDt) * (1.0 - std::exp(-1.0 / (m_sr * 0.12)));
        m_dw = gen::wrap(m_dw + 1.0, 0.0, 52000.0);
        m_dd = gen::clamp(m_sDt * m_sr, 2.0, 51990.0);
        m_rd = gen::wrap(m_dw - m_dd, 0.0, 52000.0);
        m_ri = std::floor(m_rd);
        m_rf = m_rd - m_ri;
        m_wL = dlb.peek( m_ri, 0.0) * (1.0 - m_rf) + dlb.peek( gen::wrap(m_ri + 1.0, 0.0, 52000.0), 0.0) * m_rf;
        m_wR = dlb.peek( m_ri, 1.0) * (1.0 - m_rf) + dlb.peek( gen::wrap(m_ri + 1.0, 0.0, 52000.0), 1.0) * m_rf;
        m_dg = 1.0 - std::exp(-gen::kTwoPi * 6500.0 / m_sr);
        m_dlpL = m_dlpL + (m_wL - m_dlpL) * m_dg;
        m_dlpR = m_dlpR + (m_wR - m_dlpR) * m_dg;
        m_fbk = dfb * 1.02;
        dlb.poke( std::tanh(m_cL + m_dlpL * m_fbk), m_dw, 0.0);
        dlb.poke( std::tanh(m_cR + m_dlpR * m_fbk), m_dw, 1.0);
        m_oL = m_cL + m_dlpL * dmix;
        m_oR = m_cR + m_dlpR * dmix;
        m_gv = vol * vol * 1.25;
        m_oL = std::tanh(m_oL * m_gv);
        m_oR = std::tanh(m_oR * m_gv);
        m_dcyL = m_oL - m_dcxL + 0.9995 * m_dcyL;
        m_dcxL = m_oL;
        m_dcyR = m_oR - m_dcxR + 0.9995 * m_dcyR;
        m_dcxR = m_oR;
        m_oL = m_dcyL;
        m_oR = m_dcyR;
        m_pk = gen::max(gen::max(std::fabs(m_oL), std::fabs(m_oR)), m_pk * 0.9997);
        out[0] = m_oL;
        out[1] = m_oR;
        out[2] = m_me;
        out[3] = m_mask;
        out[4] = m_pk;
        out[5] = m_lfo;
    }
};

}  // namespace blonda::one
