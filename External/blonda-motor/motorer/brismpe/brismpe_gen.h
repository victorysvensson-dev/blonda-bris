// GENERERAD FIL – ändra inte för hand.
// Källa: generator/bris.py
// Översatt med generator/genexpr2cpp.py från samma GenExpr som Max for Live-pluggen kör.
#pragma once
#include "blonda/gen_runtime.h"
#include <cstring>

namespace blonda::brismpe {

struct BrisMpeDsp {
    static constexpr int kNumOutputs = 6;
    static constexpr int kNumGenParams = 143;
    double samplerate = 48000.0;
    gen::Noise rng;

    // Param (sätts utifrån)
    double vform = 0.0;
    double lfoosc = 0.0;
    double pw = 0.5;
    double sub = 0.0;
    double lfopwm = 0.0;
    double cut = 0.6;
    double res = 0.1;
    double eg1 = 0.35;
    double lfocut = 0.0;
    double kbd = 0.5;
    double lfoamp = 0.0;
    double kbda = 0.0;
    double vol = 0.7;
    double lwave = 0.0;
    double lrate = 0.45;
    double fa = 0.05;
    double fd = 0.45;
    double fs = 0.3;
    double fr = 0.4;
    double aa = 0.02;
    double ad = 0.45;
    double asus = 0.8;
    double ar = 0.4;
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
    double mwosc = 0.6;
    double mwcut = 0.0;
    double bendr = 2.0;
    double hyll = 0.0;
    double bend = 0.0;
    double mw = 0.0;
    double at = 0.0;
    double slm = 1.0;
    double l2rate = 0.3;
    double l2wave = 0.0;
    double e3a = 0.05;
    double e3d = 0.45;
    double e3s = 0.0;
    double e3r = 0.4;
    double m1s = 0.0;
    double m1d = 0.0;
    double m1a = 0.0;
    double m2s = 0.0;
    double m2d = 0.0;
    double m2a = 0.0;
    double m3s = 0.0;
    double m3d = 0.0;
    double m3a = 0.0;
    double m4s = 0.0;
    double m4d = 0.0;
    double m4a = 0.0;
    double m5s = 0.0;
    double m5d = 0.0;
    double m5a = 0.0;
    double m6s = 0.0;
    double m6d = 0.0;
    double m6a = 0.0;
    double m7s = 0.0;
    double m7d = 0.0;
    double m7a = 0.0;
    double m8s = 0.0;
    double m8d = 0.0;
    double m8a = 0.0;
    double n0 = 60.0;
    double g0 = 0.0;
    double t0 = 0.0;
    double eb0 = 0.0;
    double es0 = 0.0;
    double ep0 = 0.0;
    double n1 = 60.0;
    double g1 = 0.0;
    double t1 = 0.0;
    double eb1 = 0.0;
    double es1 = 0.0;
    double ep1 = 0.0;
    double n2 = 60.0;
    double g2 = 0.0;
    double t2 = 0.0;
    double eb2 = 0.0;
    double es2 = 0.0;
    double ep2 = 0.0;
    double n3 = 60.0;
    double g3 = 0.0;
    double t3 = 0.0;
    double eb3 = 0.0;
    double es3 = 0.0;
    double ep3 = 0.0;
    double n4 = 60.0;
    double g4 = 0.0;
    double t4 = 0.0;
    double eb4 = 0.0;
    double es4 = 0.0;
    double ep4 = 0.0;
    double n5 = 60.0;
    double g5 = 0.0;
    double t5 = 0.0;
    double eb5 = 0.0;
    double es5 = 0.0;
    double ep5 = 0.0;
    double n6 = 60.0;
    double g6 = 0.0;
    double t6 = 0.0;
    double eb6 = 0.0;
    double es6 = 0.0;
    double ep6 = 0.0;
    double n7 = 60.0;
    double g7 = 0.0;
    double t7 = 0.0;
    double eb7 = 0.0;
    double es7 = 0.0;
    double ep7 = 0.0;
    double n8 = 60.0;
    double g8 = 0.0;
    double t8 = 0.0;
    double eb8 = 0.0;
    double es8 = 0.0;
    double ep8 = 0.0;
    double n9 = 60.0;
    double g9 = 0.0;
    double t9 = 0.0;
    double eb9 = 0.0;
    double es9 = 0.0;
    double ep9 = 0.0;
    double n10 = 60.0;
    double g10 = 0.0;
    double t10 = 0.0;
    double eb10 = 0.0;
    double es10 = 0.0;
    double ep10 = 0.0;
    double n11 = 60.0;
    double g11 = 0.0;
    double t11 = 0.0;
    double eb11 = 0.0;
    double es11 = 0.0;
    double ep11 = 0.0;

    // History (tillstånd mellan sampel)
    double m_l2ph = 0.0;
    double m_l2sh = 0.0;
    double m_l2sm = 0.0;
    double m_mrs = 22695477.0;
    double m_pk = 0.0;
    double m_lph = 0.0;
    double m_lsh = 0.0;
    double m_lsm = 0.0;
    double m_ci = 0.0;
    double m_cp0 = 0.0;
    double m_cp1 = 0.25;
    double m_cp2 = 0.5;
    double m_cp3 = 0.75;
    double m_dw = 0.0;
    double m_sDt = 0.3;
    double m_dlpL = 0.0;
    double m_dlpR = 0.0;
    double m_init = 0.0;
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
    double m_v0_p2 = 0.0;
    double m_v0_f_s1 = 0.0;
    double m_v0_f_s2 = 0.0;
    double m_v0_f_s3 = 0.0;
    double m_v0_f_s4 = 0.0;
    double m_v0_dp = 0.0;
    double m_v0_s3 = 0.0;
    double m_v0_e3 = 0.0;
    double m_v0_rn = 0.0;
    double m_v0_bs = 0.0;
    double m_v0_ys = 0.0;
    double m_v0_zs = 0.0;
    double m_v1_lt = 0.0;
    double m_v1_s1 = 0.0;
    double m_v1_e1 = 0.0;
    double m_v1_s2 = 0.0;
    double m_v1_e2 = 0.0;
    double m_v1_vel = 0.0;
    double m_v1_pn = 60.0;
    double m_v1_ph = 0.0;
    double m_v1_p2 = 0.0;
    double m_v1_f_s1 = 0.0;
    double m_v1_f_s2 = 0.0;
    double m_v1_f_s3 = 0.0;
    double m_v1_f_s4 = 0.0;
    double m_v1_dp = 0.173;
    double m_v1_s3 = 0.0;
    double m_v1_e3 = 0.0;
    double m_v1_rn = 0.0;
    double m_v1_bs = 0.0;
    double m_v1_ys = 0.0;
    double m_v1_zs = 0.0;
    double m_v2_lt = 0.0;
    double m_v2_s1 = 0.0;
    double m_v2_e1 = 0.0;
    double m_v2_s2 = 0.0;
    double m_v2_e2 = 0.0;
    double m_v2_vel = 0.0;
    double m_v2_pn = 60.0;
    double m_v2_ph = 0.0;
    double m_v2_p2 = 0.0;
    double m_v2_f_s1 = 0.0;
    double m_v2_f_s2 = 0.0;
    double m_v2_f_s3 = 0.0;
    double m_v2_f_s4 = 0.0;
    double m_v2_dp = 0.346;
    double m_v2_s3 = 0.0;
    double m_v2_e3 = 0.0;
    double m_v2_rn = 0.0;
    double m_v2_bs = 0.0;
    double m_v2_ys = 0.0;
    double m_v2_zs = 0.0;
    double m_v3_lt = 0.0;
    double m_v3_s1 = 0.0;
    double m_v3_e1 = 0.0;
    double m_v3_s2 = 0.0;
    double m_v3_e2 = 0.0;
    double m_v3_vel = 0.0;
    double m_v3_pn = 60.0;
    double m_v3_ph = 0.0;
    double m_v3_p2 = 0.0;
    double m_v3_f_s1 = 0.0;
    double m_v3_f_s2 = 0.0;
    double m_v3_f_s3 = 0.0;
    double m_v3_f_s4 = 0.0;
    double m_v3_dp = 0.519;
    double m_v3_s3 = 0.0;
    double m_v3_e3 = 0.0;
    double m_v3_rn = 0.0;
    double m_v3_bs = 0.0;
    double m_v3_ys = 0.0;
    double m_v3_zs = 0.0;
    double m_v4_lt = 0.0;
    double m_v4_s1 = 0.0;
    double m_v4_e1 = 0.0;
    double m_v4_s2 = 0.0;
    double m_v4_e2 = 0.0;
    double m_v4_vel = 0.0;
    double m_v4_pn = 60.0;
    double m_v4_ph = 0.0;
    double m_v4_p2 = 0.0;
    double m_v4_f_s1 = 0.0;
    double m_v4_f_s2 = 0.0;
    double m_v4_f_s3 = 0.0;
    double m_v4_f_s4 = 0.0;
    double m_v4_dp = 0.692;
    double m_v4_s3 = 0.0;
    double m_v4_e3 = 0.0;
    double m_v4_rn = 0.0;
    double m_v4_bs = 0.0;
    double m_v4_ys = 0.0;
    double m_v4_zs = 0.0;
    double m_v5_lt = 0.0;
    double m_v5_s1 = 0.0;
    double m_v5_e1 = 0.0;
    double m_v5_s2 = 0.0;
    double m_v5_e2 = 0.0;
    double m_v5_vel = 0.0;
    double m_v5_pn = 60.0;
    double m_v5_ph = 0.0;
    double m_v5_p2 = 0.0;
    double m_v5_f_s1 = 0.0;
    double m_v5_f_s2 = 0.0;
    double m_v5_f_s3 = 0.0;
    double m_v5_f_s4 = 0.0;
    double m_v5_dp = 0.865;
    double m_v5_s3 = 0.0;
    double m_v5_e3 = 0.0;
    double m_v5_rn = 0.0;
    double m_v5_bs = 0.0;
    double m_v5_ys = 0.0;
    double m_v5_zs = 0.0;
    double m_v6_lt = 0.0;
    double m_v6_s1 = 0.0;
    double m_v6_e1 = 0.0;
    double m_v6_s2 = 0.0;
    double m_v6_e2 = 0.0;
    double m_v6_vel = 0.0;
    double m_v6_pn = 60.0;
    double m_v6_ph = 0.0;
    double m_v6_p2 = 0.0;
    double m_v6_f_s1 = 0.0;
    double m_v6_f_s2 = 0.0;
    double m_v6_f_s3 = 0.0;
    double m_v6_f_s4 = 0.0;
    double m_v6_dp = 1.038;
    double m_v6_s3 = 0.0;
    double m_v6_e3 = 0.0;
    double m_v6_rn = 0.0;
    double m_v6_bs = 0.0;
    double m_v6_ys = 0.0;
    double m_v6_zs = 0.0;
    double m_v7_lt = 0.0;
    double m_v7_s1 = 0.0;
    double m_v7_e1 = 0.0;
    double m_v7_s2 = 0.0;
    double m_v7_e2 = 0.0;
    double m_v7_vel = 0.0;
    double m_v7_pn = 60.0;
    double m_v7_ph = 0.0;
    double m_v7_p2 = 0.0;
    double m_v7_f_s1 = 0.0;
    double m_v7_f_s2 = 0.0;
    double m_v7_f_s3 = 0.0;
    double m_v7_f_s4 = 0.0;
    double m_v7_dp = 1.211;
    double m_v7_s3 = 0.0;
    double m_v7_e3 = 0.0;
    double m_v7_rn = 0.0;
    double m_v7_bs = 0.0;
    double m_v7_ys = 0.0;
    double m_v7_zs = 0.0;
    double m_v8_lt = 0.0;
    double m_v8_s1 = 0.0;
    double m_v8_e1 = 0.0;
    double m_v8_s2 = 0.0;
    double m_v8_e2 = 0.0;
    double m_v8_vel = 0.0;
    double m_v8_pn = 60.0;
    double m_v8_ph = 0.0;
    double m_v8_p2 = 0.0;
    double m_v8_f_s1 = 0.0;
    double m_v8_f_s2 = 0.0;
    double m_v8_f_s3 = 0.0;
    double m_v8_f_s4 = 0.0;
    double m_v8_dp = 1.384;
    double m_v8_s3 = 0.0;
    double m_v8_e3 = 0.0;
    double m_v8_rn = 0.0;
    double m_v8_bs = 0.0;
    double m_v8_ys = 0.0;
    double m_v8_zs = 0.0;
    double m_v9_lt = 0.0;
    double m_v9_s1 = 0.0;
    double m_v9_e1 = 0.0;
    double m_v9_s2 = 0.0;
    double m_v9_e2 = 0.0;
    double m_v9_vel = 0.0;
    double m_v9_pn = 60.0;
    double m_v9_ph = 0.0;
    double m_v9_p2 = 0.0;
    double m_v9_f_s1 = 0.0;
    double m_v9_f_s2 = 0.0;
    double m_v9_f_s3 = 0.0;
    double m_v9_f_s4 = 0.0;
    double m_v9_dp = 1.557;
    double m_v9_s3 = 0.0;
    double m_v9_e3 = 0.0;
    double m_v9_rn = 0.0;
    double m_v9_bs = 0.0;
    double m_v9_ys = 0.0;
    double m_v9_zs = 0.0;
    double m_v10_lt = 0.0;
    double m_v10_s1 = 0.0;
    double m_v10_e1 = 0.0;
    double m_v10_s2 = 0.0;
    double m_v10_e2 = 0.0;
    double m_v10_vel = 0.0;
    double m_v10_pn = 60.0;
    double m_v10_ph = 0.0;
    double m_v10_p2 = 0.0;
    double m_v10_f_s1 = 0.0;
    double m_v10_f_s2 = 0.0;
    double m_v10_f_s3 = 0.0;
    double m_v10_f_s4 = 0.0;
    double m_v10_dp = 1.73;
    double m_v10_s3 = 0.0;
    double m_v10_e3 = 0.0;
    double m_v10_rn = 0.0;
    double m_v10_bs = 0.0;
    double m_v10_ys = 0.0;
    double m_v10_zs = 0.0;
    double m_v11_lt = 0.0;
    double m_v11_s1 = 0.0;
    double m_v11_e1 = 0.0;
    double m_v11_s2 = 0.0;
    double m_v11_e2 = 0.0;
    double m_v11_vel = 0.0;
    double m_v11_pn = 60.0;
    double m_v11_ph = 0.0;
    double m_v11_p2 = 0.0;
    double m_v11_f_s1 = 0.0;
    double m_v11_f_s2 = 0.0;
    double m_v11_f_s3 = 0.0;
    double m_v11_f_s4 = 0.0;
    double m_v11_dp = 1.903;
    double m_v11_s3 = 0.0;
    double m_v11_e3 = 0.0;
    double m_v11_rn = 0.0;
    double m_v11_bs = 0.0;
    double m_v11_ys = 0.0;
    double m_v11_zs = 0.0;
    double m_ymx = 0.0;

    // Data (minnesbuffertar)
    gen::Data chb{4096, 2};
    gen::Data dlb{52000, 2};

    // nollställ allt tillstånd (som när gen~ laddas)
    void reset() {
        m_l2ph = 0.0;
        m_l2sh = 0.0;
        m_l2sm = 0.0;
        m_mrs = 22695477.0;
        m_pk = 0.0;
        m_lph = 0.0;
        m_lsh = 0.0;
        m_lsm = 0.0;
        m_ci = 0.0;
        m_cp0 = 0.0;
        m_cp1 = 0.25;
        m_cp2 = 0.5;
        m_cp3 = 0.75;
        m_dw = 0.0;
        m_sDt = 0.3;
        m_dlpL = 0.0;
        m_dlpR = 0.0;
        m_init = 0.0;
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
        m_v0_p2 = 0.0;
        m_v0_f_s1 = 0.0;
        m_v0_f_s2 = 0.0;
        m_v0_f_s3 = 0.0;
        m_v0_f_s4 = 0.0;
        m_v0_dp = 0.0;
        m_v0_s3 = 0.0;
        m_v0_e3 = 0.0;
        m_v0_rn = 0.0;
        m_v0_bs = 0.0;
        m_v0_ys = 0.0;
        m_v0_zs = 0.0;
        m_v1_lt = 0.0;
        m_v1_s1 = 0.0;
        m_v1_e1 = 0.0;
        m_v1_s2 = 0.0;
        m_v1_e2 = 0.0;
        m_v1_vel = 0.0;
        m_v1_pn = 60.0;
        m_v1_ph = 0.0;
        m_v1_p2 = 0.0;
        m_v1_f_s1 = 0.0;
        m_v1_f_s2 = 0.0;
        m_v1_f_s3 = 0.0;
        m_v1_f_s4 = 0.0;
        m_v1_dp = 0.173;
        m_v1_s3 = 0.0;
        m_v1_e3 = 0.0;
        m_v1_rn = 0.0;
        m_v1_bs = 0.0;
        m_v1_ys = 0.0;
        m_v1_zs = 0.0;
        m_v2_lt = 0.0;
        m_v2_s1 = 0.0;
        m_v2_e1 = 0.0;
        m_v2_s2 = 0.0;
        m_v2_e2 = 0.0;
        m_v2_vel = 0.0;
        m_v2_pn = 60.0;
        m_v2_ph = 0.0;
        m_v2_p2 = 0.0;
        m_v2_f_s1 = 0.0;
        m_v2_f_s2 = 0.0;
        m_v2_f_s3 = 0.0;
        m_v2_f_s4 = 0.0;
        m_v2_dp = 0.346;
        m_v2_s3 = 0.0;
        m_v2_e3 = 0.0;
        m_v2_rn = 0.0;
        m_v2_bs = 0.0;
        m_v2_ys = 0.0;
        m_v2_zs = 0.0;
        m_v3_lt = 0.0;
        m_v3_s1 = 0.0;
        m_v3_e1 = 0.0;
        m_v3_s2 = 0.0;
        m_v3_e2 = 0.0;
        m_v3_vel = 0.0;
        m_v3_pn = 60.0;
        m_v3_ph = 0.0;
        m_v3_p2 = 0.0;
        m_v3_f_s1 = 0.0;
        m_v3_f_s2 = 0.0;
        m_v3_f_s3 = 0.0;
        m_v3_f_s4 = 0.0;
        m_v3_dp = 0.519;
        m_v3_s3 = 0.0;
        m_v3_e3 = 0.0;
        m_v3_rn = 0.0;
        m_v3_bs = 0.0;
        m_v3_ys = 0.0;
        m_v3_zs = 0.0;
        m_v4_lt = 0.0;
        m_v4_s1 = 0.0;
        m_v4_e1 = 0.0;
        m_v4_s2 = 0.0;
        m_v4_e2 = 0.0;
        m_v4_vel = 0.0;
        m_v4_pn = 60.0;
        m_v4_ph = 0.0;
        m_v4_p2 = 0.0;
        m_v4_f_s1 = 0.0;
        m_v4_f_s2 = 0.0;
        m_v4_f_s3 = 0.0;
        m_v4_f_s4 = 0.0;
        m_v4_dp = 0.692;
        m_v4_s3 = 0.0;
        m_v4_e3 = 0.0;
        m_v4_rn = 0.0;
        m_v4_bs = 0.0;
        m_v4_ys = 0.0;
        m_v4_zs = 0.0;
        m_v5_lt = 0.0;
        m_v5_s1 = 0.0;
        m_v5_e1 = 0.0;
        m_v5_s2 = 0.0;
        m_v5_e2 = 0.0;
        m_v5_vel = 0.0;
        m_v5_pn = 60.0;
        m_v5_ph = 0.0;
        m_v5_p2 = 0.0;
        m_v5_f_s1 = 0.0;
        m_v5_f_s2 = 0.0;
        m_v5_f_s3 = 0.0;
        m_v5_f_s4 = 0.0;
        m_v5_dp = 0.865;
        m_v5_s3 = 0.0;
        m_v5_e3 = 0.0;
        m_v5_rn = 0.0;
        m_v5_bs = 0.0;
        m_v5_ys = 0.0;
        m_v5_zs = 0.0;
        m_v6_lt = 0.0;
        m_v6_s1 = 0.0;
        m_v6_e1 = 0.0;
        m_v6_s2 = 0.0;
        m_v6_e2 = 0.0;
        m_v6_vel = 0.0;
        m_v6_pn = 60.0;
        m_v6_ph = 0.0;
        m_v6_p2 = 0.0;
        m_v6_f_s1 = 0.0;
        m_v6_f_s2 = 0.0;
        m_v6_f_s3 = 0.0;
        m_v6_f_s4 = 0.0;
        m_v6_dp = 1.038;
        m_v6_s3 = 0.0;
        m_v6_e3 = 0.0;
        m_v6_rn = 0.0;
        m_v6_bs = 0.0;
        m_v6_ys = 0.0;
        m_v6_zs = 0.0;
        m_v7_lt = 0.0;
        m_v7_s1 = 0.0;
        m_v7_e1 = 0.0;
        m_v7_s2 = 0.0;
        m_v7_e2 = 0.0;
        m_v7_vel = 0.0;
        m_v7_pn = 60.0;
        m_v7_ph = 0.0;
        m_v7_p2 = 0.0;
        m_v7_f_s1 = 0.0;
        m_v7_f_s2 = 0.0;
        m_v7_f_s3 = 0.0;
        m_v7_f_s4 = 0.0;
        m_v7_dp = 1.211;
        m_v7_s3 = 0.0;
        m_v7_e3 = 0.0;
        m_v7_rn = 0.0;
        m_v7_bs = 0.0;
        m_v7_ys = 0.0;
        m_v7_zs = 0.0;
        m_v8_lt = 0.0;
        m_v8_s1 = 0.0;
        m_v8_e1 = 0.0;
        m_v8_s2 = 0.0;
        m_v8_e2 = 0.0;
        m_v8_vel = 0.0;
        m_v8_pn = 60.0;
        m_v8_ph = 0.0;
        m_v8_p2 = 0.0;
        m_v8_f_s1 = 0.0;
        m_v8_f_s2 = 0.0;
        m_v8_f_s3 = 0.0;
        m_v8_f_s4 = 0.0;
        m_v8_dp = 1.384;
        m_v8_s3 = 0.0;
        m_v8_e3 = 0.0;
        m_v8_rn = 0.0;
        m_v8_bs = 0.0;
        m_v8_ys = 0.0;
        m_v8_zs = 0.0;
        m_v9_lt = 0.0;
        m_v9_s1 = 0.0;
        m_v9_e1 = 0.0;
        m_v9_s2 = 0.0;
        m_v9_e2 = 0.0;
        m_v9_vel = 0.0;
        m_v9_pn = 60.0;
        m_v9_ph = 0.0;
        m_v9_p2 = 0.0;
        m_v9_f_s1 = 0.0;
        m_v9_f_s2 = 0.0;
        m_v9_f_s3 = 0.0;
        m_v9_f_s4 = 0.0;
        m_v9_dp = 1.557;
        m_v9_s3 = 0.0;
        m_v9_e3 = 0.0;
        m_v9_rn = 0.0;
        m_v9_bs = 0.0;
        m_v9_ys = 0.0;
        m_v9_zs = 0.0;
        m_v10_lt = 0.0;
        m_v10_s1 = 0.0;
        m_v10_e1 = 0.0;
        m_v10_s2 = 0.0;
        m_v10_e2 = 0.0;
        m_v10_vel = 0.0;
        m_v10_pn = 60.0;
        m_v10_ph = 0.0;
        m_v10_p2 = 0.0;
        m_v10_f_s1 = 0.0;
        m_v10_f_s2 = 0.0;
        m_v10_f_s3 = 0.0;
        m_v10_f_s4 = 0.0;
        m_v10_dp = 1.73;
        m_v10_s3 = 0.0;
        m_v10_e3 = 0.0;
        m_v10_rn = 0.0;
        m_v10_bs = 0.0;
        m_v10_ys = 0.0;
        m_v10_zs = 0.0;
        m_v11_lt = 0.0;
        m_v11_s1 = 0.0;
        m_v11_e1 = 0.0;
        m_v11_s2 = 0.0;
        m_v11_e2 = 0.0;
        m_v11_vel = 0.0;
        m_v11_pn = 60.0;
        m_v11_ph = 0.0;
        m_v11_p2 = 0.0;
        m_v11_f_s1 = 0.0;
        m_v11_f_s2 = 0.0;
        m_v11_f_s3 = 0.0;
        m_v11_f_s4 = 0.0;
        m_v11_dp = 1.903;
        m_v11_s3 = 0.0;
        m_v11_e3 = 0.0;
        m_v11_rn = 0.0;
        m_v11_bs = 0.0;
        m_v11_ys = 0.0;
        m_v11_zs = 0.0;
        m_ymx = 0.0;
        chb.clear();
        dlb.clear();
        rng = gen::Noise();
    }

    // pekare till en Param via namn (nullptr om den inte finns)
    double* param(const char* name) {
        if (std::strcmp(name, "vform") == 0) return &vform;
        if (std::strcmp(name, "lfoosc") == 0) return &lfoosc;
        if (std::strcmp(name, "pw") == 0) return &pw;
        if (std::strcmp(name, "sub") == 0) return &sub;
        if (std::strcmp(name, "lfopwm") == 0) return &lfopwm;
        if (std::strcmp(name, "cut") == 0) return &cut;
        if (std::strcmp(name, "res") == 0) return &res;
        if (std::strcmp(name, "eg1") == 0) return &eg1;
        if (std::strcmp(name, "lfocut") == 0) return &lfocut;
        if (std::strcmp(name, "kbd") == 0) return &kbd;
        if (std::strcmp(name, "lfoamp") == 0) return &lfoamp;
        if (std::strcmp(name, "kbda") == 0) return &kbda;
        if (std::strcmp(name, "vol") == 0) return &vol;
        if (std::strcmp(name, "lwave") == 0) return &lwave;
        if (std::strcmp(name, "lrate") == 0) return &lrate;
        if (std::strcmp(name, "fa") == 0) return &fa;
        if (std::strcmp(name, "fd") == 0) return &fd;
        if (std::strcmp(name, "fs") == 0) return &fs;
        if (std::strcmp(name, "fr") == 0) return &fr;
        if (std::strcmp(name, "aa") == 0) return &aa;
        if (std::strcmp(name, "ad") == 0) return &ad;
        if (std::strcmp(name, "asus") == 0) return &asus;
        if (std::strcmp(name, "ar") == 0) return &ar;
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
        if (std::strcmp(name, "mwosc") == 0) return &mwosc;
        if (std::strcmp(name, "mwcut") == 0) return &mwcut;
        if (std::strcmp(name, "bendr") == 0) return &bendr;
        if (std::strcmp(name, "hyll") == 0) return &hyll;
        if (std::strcmp(name, "bend") == 0) return &bend;
        if (std::strcmp(name, "mw") == 0) return &mw;
        if (std::strcmp(name, "at") == 0) return &at;
        if (std::strcmp(name, "slm") == 0) return &slm;
        if (std::strcmp(name, "l2rate") == 0) return &l2rate;
        if (std::strcmp(name, "l2wave") == 0) return &l2wave;
        if (std::strcmp(name, "e3a") == 0) return &e3a;
        if (std::strcmp(name, "e3d") == 0) return &e3d;
        if (std::strcmp(name, "e3s") == 0) return &e3s;
        if (std::strcmp(name, "e3r") == 0) return &e3r;
        if (std::strcmp(name, "m1s") == 0) return &m1s;
        if (std::strcmp(name, "m1d") == 0) return &m1d;
        if (std::strcmp(name, "m1a") == 0) return &m1a;
        if (std::strcmp(name, "m2s") == 0) return &m2s;
        if (std::strcmp(name, "m2d") == 0) return &m2d;
        if (std::strcmp(name, "m2a") == 0) return &m2a;
        if (std::strcmp(name, "m3s") == 0) return &m3s;
        if (std::strcmp(name, "m3d") == 0) return &m3d;
        if (std::strcmp(name, "m3a") == 0) return &m3a;
        if (std::strcmp(name, "m4s") == 0) return &m4s;
        if (std::strcmp(name, "m4d") == 0) return &m4d;
        if (std::strcmp(name, "m4a") == 0) return &m4a;
        if (std::strcmp(name, "m5s") == 0) return &m5s;
        if (std::strcmp(name, "m5d") == 0) return &m5d;
        if (std::strcmp(name, "m5a") == 0) return &m5a;
        if (std::strcmp(name, "m6s") == 0) return &m6s;
        if (std::strcmp(name, "m6d") == 0) return &m6d;
        if (std::strcmp(name, "m6a") == 0) return &m6a;
        if (std::strcmp(name, "m7s") == 0) return &m7s;
        if (std::strcmp(name, "m7d") == 0) return &m7d;
        if (std::strcmp(name, "m7a") == 0) return &m7a;
        if (std::strcmp(name, "m8s") == 0) return &m8s;
        if (std::strcmp(name, "m8d") == 0) return &m8d;
        if (std::strcmp(name, "m8a") == 0) return &m8a;
        if (std::strcmp(name, "n0") == 0) return &n0;
        if (std::strcmp(name, "g0") == 0) return &g0;
        if (std::strcmp(name, "t0") == 0) return &t0;
        if (std::strcmp(name, "eb0") == 0) return &eb0;
        if (std::strcmp(name, "es0") == 0) return &es0;
        if (std::strcmp(name, "ep0") == 0) return &ep0;
        if (std::strcmp(name, "n1") == 0) return &n1;
        if (std::strcmp(name, "g1") == 0) return &g1;
        if (std::strcmp(name, "t1") == 0) return &t1;
        if (std::strcmp(name, "eb1") == 0) return &eb1;
        if (std::strcmp(name, "es1") == 0) return &es1;
        if (std::strcmp(name, "ep1") == 0) return &ep1;
        if (std::strcmp(name, "n2") == 0) return &n2;
        if (std::strcmp(name, "g2") == 0) return &g2;
        if (std::strcmp(name, "t2") == 0) return &t2;
        if (std::strcmp(name, "eb2") == 0) return &eb2;
        if (std::strcmp(name, "es2") == 0) return &es2;
        if (std::strcmp(name, "ep2") == 0) return &ep2;
        if (std::strcmp(name, "n3") == 0) return &n3;
        if (std::strcmp(name, "g3") == 0) return &g3;
        if (std::strcmp(name, "t3") == 0) return &t3;
        if (std::strcmp(name, "eb3") == 0) return &eb3;
        if (std::strcmp(name, "es3") == 0) return &es3;
        if (std::strcmp(name, "ep3") == 0) return &ep3;
        if (std::strcmp(name, "n4") == 0) return &n4;
        if (std::strcmp(name, "g4") == 0) return &g4;
        if (std::strcmp(name, "t4") == 0) return &t4;
        if (std::strcmp(name, "eb4") == 0) return &eb4;
        if (std::strcmp(name, "es4") == 0) return &es4;
        if (std::strcmp(name, "ep4") == 0) return &ep4;
        if (std::strcmp(name, "n5") == 0) return &n5;
        if (std::strcmp(name, "g5") == 0) return &g5;
        if (std::strcmp(name, "t5") == 0) return &t5;
        if (std::strcmp(name, "eb5") == 0) return &eb5;
        if (std::strcmp(name, "es5") == 0) return &es5;
        if (std::strcmp(name, "ep5") == 0) return &ep5;
        if (std::strcmp(name, "n6") == 0) return &n6;
        if (std::strcmp(name, "g6") == 0) return &g6;
        if (std::strcmp(name, "t6") == 0) return &t6;
        if (std::strcmp(name, "eb6") == 0) return &eb6;
        if (std::strcmp(name, "es6") == 0) return &es6;
        if (std::strcmp(name, "ep6") == 0) return &ep6;
        if (std::strcmp(name, "n7") == 0) return &n7;
        if (std::strcmp(name, "g7") == 0) return &g7;
        if (std::strcmp(name, "t7") == 0) return &t7;
        if (std::strcmp(name, "eb7") == 0) return &eb7;
        if (std::strcmp(name, "es7") == 0) return &es7;
        if (std::strcmp(name, "ep7") == 0) return &ep7;
        if (std::strcmp(name, "n8") == 0) return &n8;
        if (std::strcmp(name, "g8") == 0) return &g8;
        if (std::strcmp(name, "t8") == 0) return &t8;
        if (std::strcmp(name, "eb8") == 0) return &eb8;
        if (std::strcmp(name, "es8") == 0) return &es8;
        if (std::strcmp(name, "ep8") == 0) return &ep8;
        if (std::strcmp(name, "n9") == 0) return &n9;
        if (std::strcmp(name, "g9") == 0) return &g9;
        if (std::strcmp(name, "t9") == 0) return &t9;
        if (std::strcmp(name, "eb9") == 0) return &eb9;
        if (std::strcmp(name, "es9") == 0) return &es9;
        if (std::strcmp(name, "ep9") == 0) return &ep9;
        if (std::strcmp(name, "n10") == 0) return &n10;
        if (std::strcmp(name, "g10") == 0) return &g10;
        if (std::strcmp(name, "t10") == 0) return &t10;
        if (std::strcmp(name, "eb10") == 0) return &eb10;
        if (std::strcmp(name, "es10") == 0) return &es10;
        if (std::strcmp(name, "ep10") == 0) return &ep10;
        if (std::strcmp(name, "n11") == 0) return &n11;
        if (std::strcmp(name, "g11") == 0) return &g11;
        if (std::strcmp(name, "t11") == 0) return &t11;
        if (std::strcmp(name, "eb11") == 0) return &eb11;
        if (std::strcmp(name, "es11") == 0) return &es11;
        if (std::strcmp(name, "ep11") == 0) return &ep11;
        return nullptr;
    }

    // ett sampel; out får kNumOutputs värden
    inline void perform(double* out) {
        double f0 = 0.0, f1 = 0.0, f2 = 0.0, f3 = 0.0, m_aA = 0.0, m_aD = 0.0, m_aR = 0.0, m_ampm = 0.0;
        double m_b0 = 0.0, m_b1 = 0.0, m_b2 = 0.0, m_b3 = 0.0, m_bs = 0.0, m_cL = 0.0, m_cR = 0.0, m_cb = 0.0;
        double m_cd = 0.0, m_cg = 0.0, m_cutB = 0.0, m_dd = 0.0, m_dg = 0.0, m_dt = 0.0, m_dt2 = 0.0, m_e3A = 0.0;
        double m_e3D = 0.0, m_e3R = 0.0, m_ek = 0.0, m_fA = 0.0, m_fD = 0.0, m_fR = 0.0, m_fbk = 0.0, m_fc = 0.0;
        double m_flt = 0.0, m_fm = 0.0, m_fq = 0.0, m_gv = 0.0, m_i0 = 0.0, m_i1 = 0.0, m_i2 = 0.0, m_i3 = 0.0;
        double m_kk = 0.0, m_kkv = 0.0, m_l2r = 0.0, m_l2raw = 0.0, m_l2w = 0.0, m_lG = 0.0, m_lG2 = 0.0, m_lG4 = 0.0;
        double m_lSg = 0.0, m_lav = 0.0, m_lb1 = 0.0, m_lb2 = 0.0, m_lb3 = 0.0, m_lb4 = 0.0, m_lcv = 0.0, m_lfo = 0.0;
        double m_lfo2 = 0.0, m_lg = 0.0, m_lr = 0.0, m_lrE = 0.0, m_lraw = 0.0, m_lu = 0.0, m_lw = 0.0, m_ly1 = 0.0;
        double m_ly2 = 0.0, m_ly3 = 0.0, m_ly4 = 0.0, m_ly4e = 0.0, m_mask = 0.0, m_md = 0.0, m_mdc = 0.0, m_me = 0.0;
        double m_mz = 0.0, m_oL = 0.0, m_oR = 0.0, m_osc = 0.0, m_pn = 0.0, m_pul = 0.0, m_pwmv = 0.0, m_pwv = 0.0;
        double m_q0 = 0.0, m_q1 = 0.0, m_q2 = 0.0, m_q3 = 0.0, m_r0 = 0.0, m_r1 = 0.0, m_r2 = 0.0, m_r3 = 0.0;
        double m_rd = 0.0, m_rf = 0.0, m_ri = 0.0, m_rv = 0.0, m_saw = 0.0, m_sm = 0.0, m_spread = 0.0, m_sq = 0.0;
        double m_sr = 0.0, m_sv = 0.0, m_tp0 = 0.0, m_tp1 = 0.0, m_tp2 = 0.0, m_tp3 = 0.0, m_ug = 0.0, m_vibv = 0.0;
        double m_vo = 0.0, m_vy = 0.0, m_wL = 0.0, m_wR = 0.0, m_xL = 0.0, m_xR = 0.0, m_ymxn = 0.0, mde = 0.0;
        double mdn = 0.0, mdp = 0.0, mdr = 0.0, mds = 0.0, mdv = 0.0, mdw = 0.0, mx = 0.0;
        m_sr = samplerate;
        m_md = gen::clamp(std::floor(lage + 0.5), 0.0, 3.0);
        m_fA = 0.001 * std::pow(10000.0, fa);
        m_fD = (1.0 - std::exp(-1.0 / (m_sr * 0.0012 * std::pow(10000.0, fd))));
        m_fR = (1.0 - std::exp(-1.0 / (m_sr * 0.0012 * std::pow(10000.0, fr))));
        m_aA = 0.001 * std::pow(10000.0, aa);
        m_aD = (1.0 - std::exp(-1.0 / (m_sr * 0.0012 * std::pow(10000.0, ad))));
        m_aR = (1.0 - std::exp(-1.0 / (m_sr * 0.0012 * std::pow(10000.0, ar))));
        m_cg = porta > 0.001 ? 1.0 - std::exp(-1.0 / (m_sr * 0.0015 * std::pow(1300.0, porta))) : 1.0;
        m_sm = gen::clamp(std::floor(slm + 0.5), 0.0, 5.0);
        m_lrE = lrate + (std::fabs(m_sm - 2.5) < 1.0 ? (gen::max(lrate, 0.6) - lrate) * gen::min(1.0, m_ymx * 4.0) : 0.0);
        m_lr = 0.1 * std::pow(1000.0, m_lrE);
        m_lph = m_lph + m_lr / m_sr;
        if (m_lph >= 1.0) { m_lph = m_lph - std::floor(m_lph); m_lsh = rng.next(); }
        m_lw = gen::clamp(std::floor(lwave + 0.5), 0.0, 4.0);
        m_lraw = m_lw == 0.0 ? 1.0 - 4.0 * std::fabs(m_lph - 0.5) : (m_lw == 1.0 ? 2.0 * m_lph - 1.0 : (m_lw == 2.0 ? 1.0 - 2.0 * m_lph : (m_lw == 3.0 ? (m_lph < 0.5 ? 1.0 : -1.0) : m_lsh)));
        m_lsm = m_lsm + (m_lraw - m_lsm) * (1.0 - std::exp(-1.0 / (m_sr * 0.0007)));
        m_lfo = m_lsm;
        m_l2r = 0.1 * std::pow(1000.0, l2rate);
        m_l2ph = m_l2ph + m_l2r / m_sr;
        if (m_l2ph >= 1.0) { m_l2ph = m_l2ph - std::floor(m_l2ph); m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_l2sh = m_mrs / 2147483648.0 - 1.0; }
        m_l2w = gen::clamp(std::floor(l2wave + 0.5), 0.0, 5.0);
        m_l2raw = m_l2w == 0.0 ? std::sin(gen::kTwoPi * m_l2ph) : (m_l2w == 1.0 ? 1.0 - 4.0 * std::fabs(m_l2ph - 0.5) : (m_l2w == 2.0 ? 2.0 * m_l2ph - 1.0 : (m_l2w == 3.0 ? 1.0 - 2.0 * m_l2ph : (m_l2w == 4.0 ? (m_l2ph < 0.5 ? 1.0 : -1.0) : m_l2sh))));
        m_l2sm = m_l2sm + (m_l2raw - m_l2sm) * (1.0 - std::exp(-1.0 / (m_sr * 0.0007)));
        m_lfo2 = m_l2sm;
        m_e3A = 0.001 * std::pow(10000.0, e3a);
        m_e3D = 1.0 - std::exp(-1.0 / (m_sr * 0.001 * std::pow(5000.0, e3d)));
        m_e3R = 1.0 - std::exp(-1.0 / (m_sr * 0.001 * std::pow(5000.0, e3r)));
        m_bs = bend * bendr;
        m_kk = res * res * 4.3;
        m_cutB = 20.0 * std::pow(1000.0, cut);
        m_spread = m_md == 0.0 ? 1.0 : (m_md == 3.0 ? 0.55 : 0.0);
        m_ek = 1.0 - std::exp(-1.0 / (m_sr * 0.004));
        m_ymxn = 0.0;
        m_ug = m_md == 3.0 ? 0.42 : 1.0;
        m_xL = 0.0;
        m_xR = 0.0;
        m_mask = 0.0;
        m_me = 0.0;
        if (t0 != m_v0_lt) { m_v0_lt = t0; m_v0_s1 = 1.0; m_v0_s2 = 1.0; m_v0_vel = g0; m_v0_s3 = 1.0; m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_v0_rn = m_mrs / 2147483648.0 - 1.0; }
        if (g0 <= 0.0 && m_v0_s2 > 0.0 && m_v0_s2 < 3.0) { m_v0_s1 = 3.0; m_v0_s2 = 3.0; m_v0_s3 = 3.0; }
        if (m_v0_s3 == 1.0) { m_v0_e3 = m_v0_e3 + 1.0 / (m_sr * m_e3A); if (m_v0_e3 >= 1.0) { m_v0_e3 = 1.0; m_v0_s3 = 2.0; } }
        else if (m_v0_s3 == 2.0) { m_v0_e3 = m_v0_e3 + (e3s - m_v0_e3) * m_e3D; }
        else if (m_v0_s3 == 3.0) { m_v0_e3 = m_v0_e3 - m_v0_e3 * m_e3R; }
        if (m_v0_s1 == 1.0) { m_v0_e1 = m_v0_e1 + 1.0 / (m_sr * m_fA); if (m_v0_e1 >= 1.0) { m_v0_e1 = 1.0; m_v0_s1 = 2.0; } }
        else if (m_v0_s1 == 2.0) { m_v0_e1 = m_v0_e1 + (fs - m_v0_e1) * m_fD; }
        else if (m_v0_s1 == 3.0) { m_v0_e1 = m_v0_e1 - m_v0_e1 * m_fR; }
        if (m_v0_s2 == 1.0) { m_v0_e2 = m_v0_e2 + 1.0 / (m_sr * m_aA); if (m_v0_e2 >= 1.0) { m_v0_e2 = 1.0; m_v0_s2 = 2.0; } }
        else if (m_v0_s2 == 2.0) { m_v0_e2 = m_v0_e2 + (asus - m_v0_e2) * m_aD; }
        else if (m_v0_s2 == 3.0) { m_v0_e2 = m_v0_e2 - m_v0_e2 * m_aR; if (m_v0_e2 < 0.0002) { m_v0_e2 = 0.0; m_v0_s2 = 0.0; } }
        if (m_v0_s2 > 0.0) {
          m_v0_bs = m_v0_bs + (eb0 - m_v0_bs) * m_ek;
          m_v0_ys = m_v0_ys + (es0 - m_v0_ys) * m_ek;
          m_v0_zs = m_v0_zs + (ep0 - m_v0_zs) * m_ek;
          m_ymxn = gen::max(m_ymxn, m_v0_ys);
          m_vy = m_v0_ys;
          m_mz = mw + at + m_v0_zs;
          m_vo = gen::min(1.0, lfoosc + (m_sm == 2.0 ? m_vy * 0.28 : 0.0));
          m_vibv = (m_vo * m_vo + m_mz * mwosc * 0.35) * 12.0 * m_lfo;
          m_pwmv = m_lfo * gen::min(1.0, lfopwm + (m_sm == 4.0 ? m_vy * 0.8 : 0.0)) * 0.45;
          m_lcv = gen::min(1.0, lfocut + (m_sm == 5.0 ? m_vy * 0.6 : 0.0));
          m_lav = gen::min(1.0, lfoamp + (m_sm == 3.0 ? m_vy * 0.7 : 0.0));
          m_v0_pn = m_v0_pn + (n0 + detune * detune * 0.6 * -1.0 - m_v0_pn) * m_cg;
          m_v0_dp = gen::wrap(m_v0_dp + 0.070 / m_sr, 0.0, 1.0);
          m_pn = m_v0_pn + m_bs + m_v0_bs + m_vibv + std::sin(gen::kTwoPi * m_v0_dp) * 0.045 + std::sin(gen::kTwoPi * m_v0_dp * 2.7) * 0.02;
          m_mdc = 0.0; mdr = 0.0; mdp = 0.0; mdw = 0.0; mds = 0.0; mdv = 0.0; mdn = 0.0; mde = 0.0;
          if (m1d > 0.5 && m1s > 0.5) { mx = (m1s == 1.0 ? m_lfo : (m1s == 2.0 ? m_lfo2 : (m1s == 3.0 ? m_v0_e1 : (m1s == 4.0 ? m_v0_e2 : (m1s == 5.0 ? m_v0_e3 : (m1s == 6.0 ? m_v0_vel : (m1s == 7.0 ? mw : (m1s == 8.0 ? at + m_v0_zs : (m1s == 9.0 ? gen::clamp((m_v0_pn - 60.0) / 48.0, -1.0, 1.0) : (m1s == 10.0 ? m_v0_rn : 0.0)))))))))) * m1a; m_mdc = m_mdc + (m1d == 1.0 ? mx : 0.0); mdr = mdr + (m1d == 2.0 ? mx : 0.0); mdp = mdp + (m1d == 3.0 ? mx : 0.0); mdw = mdw + (m1d == 4.0 ? mx : 0.0); mds = mds + (m1d == 5.0 ? mx : 0.0); mdv = mdv + (m1d == 6.0 ? mx : 0.0); mdn = mdn + (m1d == 7.0 ? mx : 0.0); mde = mde + (m1d == 8.0 ? mx : 0.0); }
          if (m2d > 0.5 && m2s > 0.5) { mx = (m2s == 1.0 ? m_lfo : (m2s == 2.0 ? m_lfo2 : (m2s == 3.0 ? m_v0_e1 : (m2s == 4.0 ? m_v0_e2 : (m2s == 5.0 ? m_v0_e3 : (m2s == 6.0 ? m_v0_vel : (m2s == 7.0 ? mw : (m2s == 8.0 ? at + m_v0_zs : (m2s == 9.0 ? gen::clamp((m_v0_pn - 60.0) / 48.0, -1.0, 1.0) : (m2s == 10.0 ? m_v0_rn : 0.0)))))))))) * m2a; m_mdc = m_mdc + (m2d == 1.0 ? mx : 0.0); mdr = mdr + (m2d == 2.0 ? mx : 0.0); mdp = mdp + (m2d == 3.0 ? mx : 0.0); mdw = mdw + (m2d == 4.0 ? mx : 0.0); mds = mds + (m2d == 5.0 ? mx : 0.0); mdv = mdv + (m2d == 6.0 ? mx : 0.0); mdn = mdn + (m2d == 7.0 ? mx : 0.0); mde = mde + (m2d == 8.0 ? mx : 0.0); }
          if (m3d > 0.5 && m3s > 0.5) { mx = (m3s == 1.0 ? m_lfo : (m3s == 2.0 ? m_lfo2 : (m3s == 3.0 ? m_v0_e1 : (m3s == 4.0 ? m_v0_e2 : (m3s == 5.0 ? m_v0_e3 : (m3s == 6.0 ? m_v0_vel : (m3s == 7.0 ? mw : (m3s == 8.0 ? at + m_v0_zs : (m3s == 9.0 ? gen::clamp((m_v0_pn - 60.0) / 48.0, -1.0, 1.0) : (m3s == 10.0 ? m_v0_rn : 0.0)))))))))) * m3a; m_mdc = m_mdc + (m3d == 1.0 ? mx : 0.0); mdr = mdr + (m3d == 2.0 ? mx : 0.0); mdp = mdp + (m3d == 3.0 ? mx : 0.0); mdw = mdw + (m3d == 4.0 ? mx : 0.0); mds = mds + (m3d == 5.0 ? mx : 0.0); mdv = mdv + (m3d == 6.0 ? mx : 0.0); mdn = mdn + (m3d == 7.0 ? mx : 0.0); mde = mde + (m3d == 8.0 ? mx : 0.0); }
          if (m4d > 0.5 && m4s > 0.5) { mx = (m4s == 1.0 ? m_lfo : (m4s == 2.0 ? m_lfo2 : (m4s == 3.0 ? m_v0_e1 : (m4s == 4.0 ? m_v0_e2 : (m4s == 5.0 ? m_v0_e3 : (m4s == 6.0 ? m_v0_vel : (m4s == 7.0 ? mw : (m4s == 8.0 ? at + m_v0_zs : (m4s == 9.0 ? gen::clamp((m_v0_pn - 60.0) / 48.0, -1.0, 1.0) : (m4s == 10.0 ? m_v0_rn : 0.0)))))))))) * m4a; m_mdc = m_mdc + (m4d == 1.0 ? mx : 0.0); mdr = mdr + (m4d == 2.0 ? mx : 0.0); mdp = mdp + (m4d == 3.0 ? mx : 0.0); mdw = mdw + (m4d == 4.0 ? mx : 0.0); mds = mds + (m4d == 5.0 ? mx : 0.0); mdv = mdv + (m4d == 6.0 ? mx : 0.0); mdn = mdn + (m4d == 7.0 ? mx : 0.0); mde = mde + (m4d == 8.0 ? mx : 0.0); }
          if (m5d > 0.5 && m5s > 0.5) { mx = (m5s == 1.0 ? m_lfo : (m5s == 2.0 ? m_lfo2 : (m5s == 3.0 ? m_v0_e1 : (m5s == 4.0 ? m_v0_e2 : (m5s == 5.0 ? m_v0_e3 : (m5s == 6.0 ? m_v0_vel : (m5s == 7.0 ? mw : (m5s == 8.0 ? at + m_v0_zs : (m5s == 9.0 ? gen::clamp((m_v0_pn - 60.0) / 48.0, -1.0, 1.0) : (m5s == 10.0 ? m_v0_rn : 0.0)))))))))) * m5a; m_mdc = m_mdc + (m5d == 1.0 ? mx : 0.0); mdr = mdr + (m5d == 2.0 ? mx : 0.0); mdp = mdp + (m5d == 3.0 ? mx : 0.0); mdw = mdw + (m5d == 4.0 ? mx : 0.0); mds = mds + (m5d == 5.0 ? mx : 0.0); mdv = mdv + (m5d == 6.0 ? mx : 0.0); mdn = mdn + (m5d == 7.0 ? mx : 0.0); mde = mde + (m5d == 8.0 ? mx : 0.0); }
          if (m6d > 0.5 && m6s > 0.5) { mx = (m6s == 1.0 ? m_lfo : (m6s == 2.0 ? m_lfo2 : (m6s == 3.0 ? m_v0_e1 : (m6s == 4.0 ? m_v0_e2 : (m6s == 5.0 ? m_v0_e3 : (m6s == 6.0 ? m_v0_vel : (m6s == 7.0 ? mw : (m6s == 8.0 ? at + m_v0_zs : (m6s == 9.0 ? gen::clamp((m_v0_pn - 60.0) / 48.0, -1.0, 1.0) : (m6s == 10.0 ? m_v0_rn : 0.0)))))))))) * m6a; m_mdc = m_mdc + (m6d == 1.0 ? mx : 0.0); mdr = mdr + (m6d == 2.0 ? mx : 0.0); mdp = mdp + (m6d == 3.0 ? mx : 0.0); mdw = mdw + (m6d == 4.0 ? mx : 0.0); mds = mds + (m6d == 5.0 ? mx : 0.0); mdv = mdv + (m6d == 6.0 ? mx : 0.0); mdn = mdn + (m6d == 7.0 ? mx : 0.0); mde = mde + (m6d == 8.0 ? mx : 0.0); }
          if (m7d > 0.5 && m7s > 0.5) { mx = (m7s == 1.0 ? m_lfo : (m7s == 2.0 ? m_lfo2 : (m7s == 3.0 ? m_v0_e1 : (m7s == 4.0 ? m_v0_e2 : (m7s == 5.0 ? m_v0_e3 : (m7s == 6.0 ? m_v0_vel : (m7s == 7.0 ? mw : (m7s == 8.0 ? at + m_v0_zs : (m7s == 9.0 ? gen::clamp((m_v0_pn - 60.0) / 48.0, -1.0, 1.0) : (m7s == 10.0 ? m_v0_rn : 0.0)))))))))) * m7a; m_mdc = m_mdc + (m7d == 1.0 ? mx : 0.0); mdr = mdr + (m7d == 2.0 ? mx : 0.0); mdp = mdp + (m7d == 3.0 ? mx : 0.0); mdw = mdw + (m7d == 4.0 ? mx : 0.0); mds = mds + (m7d == 5.0 ? mx : 0.0); mdv = mdv + (m7d == 6.0 ? mx : 0.0); mdn = mdn + (m7d == 7.0 ? mx : 0.0); mde = mde + (m7d == 8.0 ? mx : 0.0); }
          if (m8d > 0.5 && m8s > 0.5) { mx = (m8s == 1.0 ? m_lfo : (m8s == 2.0 ? m_lfo2 : (m8s == 3.0 ? m_v0_e1 : (m8s == 4.0 ? m_v0_e2 : (m8s == 5.0 ? m_v0_e3 : (m8s == 6.0 ? m_v0_vel : (m8s == 7.0 ? mw : (m8s == 8.0 ? at + m_v0_zs : (m8s == 9.0 ? gen::clamp((m_v0_pn - 60.0) / 48.0, -1.0, 1.0) : (m8s == 10.0 ? m_v0_rn : 0.0)))))))))) * m8a; m_mdc = m_mdc + (m8d == 1.0 ? mx : 0.0); mdr = mdr + (m8d == 2.0 ? mx : 0.0); mdp = mdp + (m8d == 3.0 ? mx : 0.0); mdw = mdw + (m8d == 4.0 ? mx : 0.0); mds = mds + (m8d == 5.0 ? mx : 0.0); mdv = mdv + (m8d == 6.0 ? mx : 0.0); mdn = mdn + (m8d == 7.0 ? mx : 0.0); mde = mde + (m8d == 8.0 ? mx : 0.0); }
          m_pn = m_pn + mdp * 24.0;
          m_fq = gen::clamp(440.0 * std::pow(2.0, (m_pn - 69.0) / 12.0), 4.0, m_sr * 0.45);
          m_dt = m_fq / m_sr;
          m_v0_ph = m_v0_ph + m_dt;
          if (m_v0_ph >= 1.0) { m_v0_ph = m_v0_ph - 1.0; }
          m_v0_p2 = m_v0_p2 + m_dt * 0.5;
          if (m_v0_p2 >= 1.0) { m_v0_p2 = m_v0_p2 - 1.0; }
          m_q0 = m_v0_ph;
        m_b0 = m_q0 < m_dt ? (m_q0 / m_dt) * 2.0 - (m_q0 / m_dt) * (m_q0 / m_dt) - 1.0 : (m_q0 > 1.0 - m_dt ? ((m_q0 - 1.0) / m_dt) * ((m_q0 - 1.0) / m_dt) + ((m_q0 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_saw = 2.0 * m_q0 - 1.0 - m_b0;
          m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_pwmv + mdw * 0.48, 0.02, 0.98);
          m_q1 = m_q0 + 1.0 - m_pwv;
          m_q1 = m_q1 - std::floor(m_q1);
        m_b1 = m_q1 < m_dt ? (m_q1 / m_dt) * 2.0 - (m_q1 / m_dt) * (m_q1 / m_dt) - 1.0 : (m_q1 > 1.0 - m_dt ? ((m_q1 - 1.0) / m_dt) * ((m_q1 - 1.0) / m_dt) + ((m_q1 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_pul = (m_q0 < m_pwv ? 1.0 : -1.0) + m_b0 - m_b1;
          m_q2 = m_v0_p2;
          m_dt2 = m_dt * 0.5;
        m_b2 = m_q2 < m_dt2 ? (m_q2 / m_dt2) * 2.0 - (m_q2 / m_dt2) * (m_q2 / m_dt2) - 1.0 : (m_q2 > 1.0 - m_dt2 ? ((m_q2 - 1.0) / m_dt2) * ((m_q2 - 1.0) / m_dt2) + ((m_q2 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_q3 = m_q2 + 0.5;
          m_q3 = m_q3 - std::floor(m_q3);
        m_b3 = m_q3 < m_dt2 ? (m_q3 / m_dt2) * 2.0 - (m_q3 / m_dt2) * (m_q3 / m_dt2) - 1.0 : (m_q3 > 1.0 - m_dt2 ? ((m_q3 - 1.0) / m_dt2) * ((m_q3 - 1.0) / m_dt2) + ((m_q3 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_sq = (m_q2 < 0.5 ? 1.0 : -1.0) + m_b2 - m_b3;
          m_osc = (vform < 0.5 ? m_saw : (vform < 1.5 ? m_pul : (m_saw + m_pul) * 0.62)) + m_sq * (mds == 0.0 ? sub : gen::clamp(sub + mds, 0.0, 1.0)) * 0.8;
          m_fm = m_v0_e1 * (eg1 + mde) * (1.0 - velf + velf * m_v0_vel) * 7.0 + m_lfo * m_lcv * 3.0 + (m_v0_pn - 60.0) / 12.0 * kbd + m_mz * mwcut * 4.0 + (m_sm == 1.0 ? m_vy * 4.186 : 0.0);
          m_fc = gen::clamp(m_cutB * 0.9700 * std::pow(2.0, m_fm + m_mdc * 9.966), 18.0, m_sr * 0.42);
          m_rv = gen::clamp(res + mdr, 0.0, 1.0);
          m_kkv = mdr == 0.0 ? m_kk : m_rv * m_rv * 4.3;
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v0_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v0_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v0_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v0_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_osc * 0.5) + m_lSg) / (1.0 + (m_kkv) * m_lG4);
        m_lu = std::tanh((m_osc * 0.5) - (m_kkv) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v0_f_s1 = 2.0 * m_ly1 - m_v0_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v0_f_s2 = 2.0 * m_ly2 - m_v0_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v0_f_s3 = 2.0 * m_ly3 - m_v0_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v0_f_s4 = 2.0 * m_ly4 - m_v0_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kkv) * 0.65);
          m_ampm = m_v0_e2 * (1.0 - vela + vela * m_v0_vel) * (1.0 - m_lav * 0.5 * (1.0 - m_lfo)) * gen::clamp(std::pow(2.0, (m_v0_pn - 60.0) / 24.0 * kbda), 0.1, 4.0);
          m_sv = m_flt * m_ampm * m_ug * (mdv == 0.0 ? 1.0 : gen::clamp(1.0 + mdv, 0.0, 2.0));
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.0) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 - mdn, 0.0, 1.0));
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.85) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 + mdn, 0.0, 1.0));
          m_me = gen::max(m_me, m_v0_e2);
          m_mask = m_mask + 1.0;
        }
        if (t1 != m_v1_lt) { m_v1_lt = t1; m_v1_s1 = 1.0; m_v1_s2 = 1.0; m_v1_vel = g1; m_v1_s3 = 1.0; m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_v1_rn = m_mrs / 2147483648.0 - 1.0; }
        if (g1 <= 0.0 && m_v1_s2 > 0.0 && m_v1_s2 < 3.0) { m_v1_s1 = 3.0; m_v1_s2 = 3.0; m_v1_s3 = 3.0; }
        if (m_v1_s3 == 1.0) { m_v1_e3 = m_v1_e3 + 1.0 / (m_sr * m_e3A); if (m_v1_e3 >= 1.0) { m_v1_e3 = 1.0; m_v1_s3 = 2.0; } }
        else if (m_v1_s3 == 2.0) { m_v1_e3 = m_v1_e3 + (e3s - m_v1_e3) * m_e3D; }
        else if (m_v1_s3 == 3.0) { m_v1_e3 = m_v1_e3 - m_v1_e3 * m_e3R; }
        if (m_v1_s1 == 1.0) { m_v1_e1 = m_v1_e1 + 1.0 / (m_sr * m_fA); if (m_v1_e1 >= 1.0) { m_v1_e1 = 1.0; m_v1_s1 = 2.0; } }
        else if (m_v1_s1 == 2.0) { m_v1_e1 = m_v1_e1 + (fs - m_v1_e1) * m_fD; }
        else if (m_v1_s1 == 3.0) { m_v1_e1 = m_v1_e1 - m_v1_e1 * m_fR; }
        if (m_v1_s2 == 1.0) { m_v1_e2 = m_v1_e2 + 1.0 / (m_sr * m_aA); if (m_v1_e2 >= 1.0) { m_v1_e2 = 1.0; m_v1_s2 = 2.0; } }
        else if (m_v1_s2 == 2.0) { m_v1_e2 = m_v1_e2 + (asus - m_v1_e2) * m_aD; }
        else if (m_v1_s2 == 3.0) { m_v1_e2 = m_v1_e2 - m_v1_e2 * m_aR; if (m_v1_e2 < 0.0002) { m_v1_e2 = 0.0; m_v1_s2 = 0.0; } }
        if (m_v1_s2 > 0.0) {
          m_v1_bs = m_v1_bs + (eb1 - m_v1_bs) * m_ek;
          m_v1_ys = m_v1_ys + (es1 - m_v1_ys) * m_ek;
          m_v1_zs = m_v1_zs + (ep1 - m_v1_zs) * m_ek;
          m_ymxn = gen::max(m_ymxn, m_v1_ys);
          m_vy = m_v1_ys;
          m_mz = mw + at + m_v1_zs;
          m_vo = gen::min(1.0, lfoosc + (m_sm == 2.0 ? m_vy * 0.28 : 0.0));
          m_vibv = (m_vo * m_vo + m_mz * mwosc * 0.35) * 12.0 * m_lfo;
          m_pwmv = m_lfo * gen::min(1.0, lfopwm + (m_sm == 4.0 ? m_vy * 0.8 : 0.0)) * 0.45;
          m_lcv = gen::min(1.0, lfocut + (m_sm == 5.0 ? m_vy * 0.6 : 0.0));
          m_lav = gen::min(1.0, lfoamp + (m_sm == 3.0 ? m_vy * 0.7 : 0.0));
          m_v1_pn = m_v1_pn + (n1 + detune * detune * 0.6 * 1.0 - m_v1_pn) * m_cg;
          m_v1_dp = gen::wrap(m_v1_dp + 0.093 / m_sr, 0.0, 1.0);
          m_pn = m_v1_pn + m_bs + m_v1_bs + m_vibv + std::sin(gen::kTwoPi * m_v1_dp) * 0.045 + std::sin(gen::kTwoPi * m_v1_dp * 2.7) * 0.02;
          m_mdc = 0.0; mdr = 0.0; mdp = 0.0; mdw = 0.0; mds = 0.0; mdv = 0.0; mdn = 0.0; mde = 0.0;
          if (m1d > 0.5 && m1s > 0.5) { mx = (m1s == 1.0 ? m_lfo : (m1s == 2.0 ? m_lfo2 : (m1s == 3.0 ? m_v1_e1 : (m1s == 4.0 ? m_v1_e2 : (m1s == 5.0 ? m_v1_e3 : (m1s == 6.0 ? m_v1_vel : (m1s == 7.0 ? mw : (m1s == 8.0 ? at + m_v1_zs : (m1s == 9.0 ? gen::clamp((m_v1_pn - 60.0) / 48.0, -1.0, 1.0) : (m1s == 10.0 ? m_v1_rn : 0.0)))))))))) * m1a; m_mdc = m_mdc + (m1d == 1.0 ? mx : 0.0); mdr = mdr + (m1d == 2.0 ? mx : 0.0); mdp = mdp + (m1d == 3.0 ? mx : 0.0); mdw = mdw + (m1d == 4.0 ? mx : 0.0); mds = mds + (m1d == 5.0 ? mx : 0.0); mdv = mdv + (m1d == 6.0 ? mx : 0.0); mdn = mdn + (m1d == 7.0 ? mx : 0.0); mde = mde + (m1d == 8.0 ? mx : 0.0); }
          if (m2d > 0.5 && m2s > 0.5) { mx = (m2s == 1.0 ? m_lfo : (m2s == 2.0 ? m_lfo2 : (m2s == 3.0 ? m_v1_e1 : (m2s == 4.0 ? m_v1_e2 : (m2s == 5.0 ? m_v1_e3 : (m2s == 6.0 ? m_v1_vel : (m2s == 7.0 ? mw : (m2s == 8.0 ? at + m_v1_zs : (m2s == 9.0 ? gen::clamp((m_v1_pn - 60.0) / 48.0, -1.0, 1.0) : (m2s == 10.0 ? m_v1_rn : 0.0)))))))))) * m2a; m_mdc = m_mdc + (m2d == 1.0 ? mx : 0.0); mdr = mdr + (m2d == 2.0 ? mx : 0.0); mdp = mdp + (m2d == 3.0 ? mx : 0.0); mdw = mdw + (m2d == 4.0 ? mx : 0.0); mds = mds + (m2d == 5.0 ? mx : 0.0); mdv = mdv + (m2d == 6.0 ? mx : 0.0); mdn = mdn + (m2d == 7.0 ? mx : 0.0); mde = mde + (m2d == 8.0 ? mx : 0.0); }
          if (m3d > 0.5 && m3s > 0.5) { mx = (m3s == 1.0 ? m_lfo : (m3s == 2.0 ? m_lfo2 : (m3s == 3.0 ? m_v1_e1 : (m3s == 4.0 ? m_v1_e2 : (m3s == 5.0 ? m_v1_e3 : (m3s == 6.0 ? m_v1_vel : (m3s == 7.0 ? mw : (m3s == 8.0 ? at + m_v1_zs : (m3s == 9.0 ? gen::clamp((m_v1_pn - 60.0) / 48.0, -1.0, 1.0) : (m3s == 10.0 ? m_v1_rn : 0.0)))))))))) * m3a; m_mdc = m_mdc + (m3d == 1.0 ? mx : 0.0); mdr = mdr + (m3d == 2.0 ? mx : 0.0); mdp = mdp + (m3d == 3.0 ? mx : 0.0); mdw = mdw + (m3d == 4.0 ? mx : 0.0); mds = mds + (m3d == 5.0 ? mx : 0.0); mdv = mdv + (m3d == 6.0 ? mx : 0.0); mdn = mdn + (m3d == 7.0 ? mx : 0.0); mde = mde + (m3d == 8.0 ? mx : 0.0); }
          if (m4d > 0.5 && m4s > 0.5) { mx = (m4s == 1.0 ? m_lfo : (m4s == 2.0 ? m_lfo2 : (m4s == 3.0 ? m_v1_e1 : (m4s == 4.0 ? m_v1_e2 : (m4s == 5.0 ? m_v1_e3 : (m4s == 6.0 ? m_v1_vel : (m4s == 7.0 ? mw : (m4s == 8.0 ? at + m_v1_zs : (m4s == 9.0 ? gen::clamp((m_v1_pn - 60.0) / 48.0, -1.0, 1.0) : (m4s == 10.0 ? m_v1_rn : 0.0)))))))))) * m4a; m_mdc = m_mdc + (m4d == 1.0 ? mx : 0.0); mdr = mdr + (m4d == 2.0 ? mx : 0.0); mdp = mdp + (m4d == 3.0 ? mx : 0.0); mdw = mdw + (m4d == 4.0 ? mx : 0.0); mds = mds + (m4d == 5.0 ? mx : 0.0); mdv = mdv + (m4d == 6.0 ? mx : 0.0); mdn = mdn + (m4d == 7.0 ? mx : 0.0); mde = mde + (m4d == 8.0 ? mx : 0.0); }
          if (m5d > 0.5 && m5s > 0.5) { mx = (m5s == 1.0 ? m_lfo : (m5s == 2.0 ? m_lfo2 : (m5s == 3.0 ? m_v1_e1 : (m5s == 4.0 ? m_v1_e2 : (m5s == 5.0 ? m_v1_e3 : (m5s == 6.0 ? m_v1_vel : (m5s == 7.0 ? mw : (m5s == 8.0 ? at + m_v1_zs : (m5s == 9.0 ? gen::clamp((m_v1_pn - 60.0) / 48.0, -1.0, 1.0) : (m5s == 10.0 ? m_v1_rn : 0.0)))))))))) * m5a; m_mdc = m_mdc + (m5d == 1.0 ? mx : 0.0); mdr = mdr + (m5d == 2.0 ? mx : 0.0); mdp = mdp + (m5d == 3.0 ? mx : 0.0); mdw = mdw + (m5d == 4.0 ? mx : 0.0); mds = mds + (m5d == 5.0 ? mx : 0.0); mdv = mdv + (m5d == 6.0 ? mx : 0.0); mdn = mdn + (m5d == 7.0 ? mx : 0.0); mde = mde + (m5d == 8.0 ? mx : 0.0); }
          if (m6d > 0.5 && m6s > 0.5) { mx = (m6s == 1.0 ? m_lfo : (m6s == 2.0 ? m_lfo2 : (m6s == 3.0 ? m_v1_e1 : (m6s == 4.0 ? m_v1_e2 : (m6s == 5.0 ? m_v1_e3 : (m6s == 6.0 ? m_v1_vel : (m6s == 7.0 ? mw : (m6s == 8.0 ? at + m_v1_zs : (m6s == 9.0 ? gen::clamp((m_v1_pn - 60.0) / 48.0, -1.0, 1.0) : (m6s == 10.0 ? m_v1_rn : 0.0)))))))))) * m6a; m_mdc = m_mdc + (m6d == 1.0 ? mx : 0.0); mdr = mdr + (m6d == 2.0 ? mx : 0.0); mdp = mdp + (m6d == 3.0 ? mx : 0.0); mdw = mdw + (m6d == 4.0 ? mx : 0.0); mds = mds + (m6d == 5.0 ? mx : 0.0); mdv = mdv + (m6d == 6.0 ? mx : 0.0); mdn = mdn + (m6d == 7.0 ? mx : 0.0); mde = mde + (m6d == 8.0 ? mx : 0.0); }
          if (m7d > 0.5 && m7s > 0.5) { mx = (m7s == 1.0 ? m_lfo : (m7s == 2.0 ? m_lfo2 : (m7s == 3.0 ? m_v1_e1 : (m7s == 4.0 ? m_v1_e2 : (m7s == 5.0 ? m_v1_e3 : (m7s == 6.0 ? m_v1_vel : (m7s == 7.0 ? mw : (m7s == 8.0 ? at + m_v1_zs : (m7s == 9.0 ? gen::clamp((m_v1_pn - 60.0) / 48.0, -1.0, 1.0) : (m7s == 10.0 ? m_v1_rn : 0.0)))))))))) * m7a; m_mdc = m_mdc + (m7d == 1.0 ? mx : 0.0); mdr = mdr + (m7d == 2.0 ? mx : 0.0); mdp = mdp + (m7d == 3.0 ? mx : 0.0); mdw = mdw + (m7d == 4.0 ? mx : 0.0); mds = mds + (m7d == 5.0 ? mx : 0.0); mdv = mdv + (m7d == 6.0 ? mx : 0.0); mdn = mdn + (m7d == 7.0 ? mx : 0.0); mde = mde + (m7d == 8.0 ? mx : 0.0); }
          if (m8d > 0.5 && m8s > 0.5) { mx = (m8s == 1.0 ? m_lfo : (m8s == 2.0 ? m_lfo2 : (m8s == 3.0 ? m_v1_e1 : (m8s == 4.0 ? m_v1_e2 : (m8s == 5.0 ? m_v1_e3 : (m8s == 6.0 ? m_v1_vel : (m8s == 7.0 ? mw : (m8s == 8.0 ? at + m_v1_zs : (m8s == 9.0 ? gen::clamp((m_v1_pn - 60.0) / 48.0, -1.0, 1.0) : (m8s == 10.0 ? m_v1_rn : 0.0)))))))))) * m8a; m_mdc = m_mdc + (m8d == 1.0 ? mx : 0.0); mdr = mdr + (m8d == 2.0 ? mx : 0.0); mdp = mdp + (m8d == 3.0 ? mx : 0.0); mdw = mdw + (m8d == 4.0 ? mx : 0.0); mds = mds + (m8d == 5.0 ? mx : 0.0); mdv = mdv + (m8d == 6.0 ? mx : 0.0); mdn = mdn + (m8d == 7.0 ? mx : 0.0); mde = mde + (m8d == 8.0 ? mx : 0.0); }
          m_pn = m_pn + mdp * 24.0;
          m_fq = gen::clamp(440.0 * std::pow(2.0, (m_pn - 69.0) / 12.0), 4.0, m_sr * 0.45);
          m_dt = m_fq / m_sr;
          m_v1_ph = m_v1_ph + m_dt;
          if (m_v1_ph >= 1.0) { m_v1_ph = m_v1_ph - 1.0; }
          m_v1_p2 = m_v1_p2 + m_dt * 0.5;
          if (m_v1_p2 >= 1.0) { m_v1_p2 = m_v1_p2 - 1.0; }
          m_q0 = m_v1_ph;
        m_b0 = m_q0 < m_dt ? (m_q0 / m_dt) * 2.0 - (m_q0 / m_dt) * (m_q0 / m_dt) - 1.0 : (m_q0 > 1.0 - m_dt ? ((m_q0 - 1.0) / m_dt) * ((m_q0 - 1.0) / m_dt) + ((m_q0 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_saw = 2.0 * m_q0 - 1.0 - m_b0;
          m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_pwmv + mdw * 0.48, 0.02, 0.98);
          m_q1 = m_q0 + 1.0 - m_pwv;
          m_q1 = m_q1 - std::floor(m_q1);
        m_b1 = m_q1 < m_dt ? (m_q1 / m_dt) * 2.0 - (m_q1 / m_dt) * (m_q1 / m_dt) - 1.0 : (m_q1 > 1.0 - m_dt ? ((m_q1 - 1.0) / m_dt) * ((m_q1 - 1.0) / m_dt) + ((m_q1 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_pul = (m_q0 < m_pwv ? 1.0 : -1.0) + m_b0 - m_b1;
          m_q2 = m_v1_p2;
          m_dt2 = m_dt * 0.5;
        m_b2 = m_q2 < m_dt2 ? (m_q2 / m_dt2) * 2.0 - (m_q2 / m_dt2) * (m_q2 / m_dt2) - 1.0 : (m_q2 > 1.0 - m_dt2 ? ((m_q2 - 1.0) / m_dt2) * ((m_q2 - 1.0) / m_dt2) + ((m_q2 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_q3 = m_q2 + 0.5;
          m_q3 = m_q3 - std::floor(m_q3);
        m_b3 = m_q3 < m_dt2 ? (m_q3 / m_dt2) * 2.0 - (m_q3 / m_dt2) * (m_q3 / m_dt2) - 1.0 : (m_q3 > 1.0 - m_dt2 ? ((m_q3 - 1.0) / m_dt2) * ((m_q3 - 1.0) / m_dt2) + ((m_q3 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_sq = (m_q2 < 0.5 ? 1.0 : -1.0) + m_b2 - m_b3;
          m_osc = (vform < 0.5 ? m_saw : (vform < 1.5 ? m_pul : (m_saw + m_pul) * 0.62)) + m_sq * (mds == 0.0 ? sub : gen::clamp(sub + mds, 0.0, 1.0)) * 0.8;
          m_fm = m_v1_e1 * (eg1 + mde) * (1.0 - velf + velf * m_v1_vel) * 7.0 + m_lfo * m_lcv * 3.0 + (m_v1_pn - 60.0) / 12.0 * kbd + m_mz * mwcut * 4.0 + (m_sm == 1.0 ? m_vy * 4.186 : 0.0);
          m_fc = gen::clamp(m_cutB * 0.9820 * std::pow(2.0, m_fm + m_mdc * 9.966), 18.0, m_sr * 0.42);
          m_rv = gen::clamp(res + mdr, 0.0, 1.0);
          m_kkv = mdr == 0.0 ? m_kk : m_rv * m_rv * 4.3;
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v1_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v1_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v1_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v1_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_osc * 0.5) + m_lSg) / (1.0 + (m_kkv) * m_lG4);
        m_lu = std::tanh((m_osc * 0.5) - (m_kkv) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v1_f_s1 = 2.0 * m_ly1 - m_v1_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v1_f_s2 = 2.0 * m_ly2 - m_v1_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v1_f_s3 = 2.0 * m_ly3 - m_v1_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v1_f_s4 = 2.0 * m_ly4 - m_v1_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kkv) * 0.65);
          m_ampm = m_v1_e2 * (1.0 - vela + vela * m_v1_vel) * (1.0 - m_lav * 0.5 * (1.0 - m_lfo)) * gen::clamp(std::pow(2.0, (m_v1_pn - 60.0) / 24.0 * kbda), 0.1, 4.0);
          m_sv = m_flt * m_ampm * m_ug * (mdv == 0.0 ? 1.0 : gen::clamp(1.0 + mdv, 0.0, 2.0));
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.85) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 - mdn, 0.0, 1.0));
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.0) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 + mdn, 0.0, 1.0));
          m_me = gen::max(m_me, m_v1_e2);
          m_mask = m_mask + 2.0;
        }
        if (t2 != m_v2_lt) { m_v2_lt = t2; m_v2_s1 = 1.0; m_v2_s2 = 1.0; m_v2_vel = g2; m_v2_s3 = 1.0; m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_v2_rn = m_mrs / 2147483648.0 - 1.0; }
        if (g2 <= 0.0 && m_v2_s2 > 0.0 && m_v2_s2 < 3.0) { m_v2_s1 = 3.0; m_v2_s2 = 3.0; m_v2_s3 = 3.0; }
        if (m_v2_s3 == 1.0) { m_v2_e3 = m_v2_e3 + 1.0 / (m_sr * m_e3A); if (m_v2_e3 >= 1.0) { m_v2_e3 = 1.0; m_v2_s3 = 2.0; } }
        else if (m_v2_s3 == 2.0) { m_v2_e3 = m_v2_e3 + (e3s - m_v2_e3) * m_e3D; }
        else if (m_v2_s3 == 3.0) { m_v2_e3 = m_v2_e3 - m_v2_e3 * m_e3R; }
        if (m_v2_s1 == 1.0) { m_v2_e1 = m_v2_e1 + 1.0 / (m_sr * m_fA); if (m_v2_e1 >= 1.0) { m_v2_e1 = 1.0; m_v2_s1 = 2.0; } }
        else if (m_v2_s1 == 2.0) { m_v2_e1 = m_v2_e1 + (fs - m_v2_e1) * m_fD; }
        else if (m_v2_s1 == 3.0) { m_v2_e1 = m_v2_e1 - m_v2_e1 * m_fR; }
        if (m_v2_s2 == 1.0) { m_v2_e2 = m_v2_e2 + 1.0 / (m_sr * m_aA); if (m_v2_e2 >= 1.0) { m_v2_e2 = 1.0; m_v2_s2 = 2.0; } }
        else if (m_v2_s2 == 2.0) { m_v2_e2 = m_v2_e2 + (asus - m_v2_e2) * m_aD; }
        else if (m_v2_s2 == 3.0) { m_v2_e2 = m_v2_e2 - m_v2_e2 * m_aR; if (m_v2_e2 < 0.0002) { m_v2_e2 = 0.0; m_v2_s2 = 0.0; } }
        if (m_v2_s2 > 0.0) {
          m_v2_bs = m_v2_bs + (eb2 - m_v2_bs) * m_ek;
          m_v2_ys = m_v2_ys + (es2 - m_v2_ys) * m_ek;
          m_v2_zs = m_v2_zs + (ep2 - m_v2_zs) * m_ek;
          m_ymxn = gen::max(m_ymxn, m_v2_ys);
          m_vy = m_v2_ys;
          m_mz = mw + at + m_v2_zs;
          m_vo = gen::min(1.0, lfoosc + (m_sm == 2.0 ? m_vy * 0.28 : 0.0));
          m_vibv = (m_vo * m_vo + m_mz * mwosc * 0.35) * 12.0 * m_lfo;
          m_pwmv = m_lfo * gen::min(1.0, lfopwm + (m_sm == 4.0 ? m_vy * 0.8 : 0.0)) * 0.45;
          m_lcv = gen::min(1.0, lfocut + (m_sm == 5.0 ? m_vy * 0.6 : 0.0));
          m_lav = gen::min(1.0, lfoamp + (m_sm == 3.0 ? m_vy * 0.7 : 0.0));
          m_v2_pn = m_v2_pn + (n2 + detune * detune * 0.6 * -0.6 - m_v2_pn) * m_cg;
          m_v2_dp = gen::wrap(m_v2_dp + 0.116 / m_sr, 0.0, 1.0);
          m_pn = m_v2_pn + m_bs + m_v2_bs + m_vibv + std::sin(gen::kTwoPi * m_v2_dp) * 0.045 + std::sin(gen::kTwoPi * m_v2_dp * 2.7) * 0.02;
          m_mdc = 0.0; mdr = 0.0; mdp = 0.0; mdw = 0.0; mds = 0.0; mdv = 0.0; mdn = 0.0; mde = 0.0;
          if (m1d > 0.5 && m1s > 0.5) { mx = (m1s == 1.0 ? m_lfo : (m1s == 2.0 ? m_lfo2 : (m1s == 3.0 ? m_v2_e1 : (m1s == 4.0 ? m_v2_e2 : (m1s == 5.0 ? m_v2_e3 : (m1s == 6.0 ? m_v2_vel : (m1s == 7.0 ? mw : (m1s == 8.0 ? at + m_v2_zs : (m1s == 9.0 ? gen::clamp((m_v2_pn - 60.0) / 48.0, -1.0, 1.0) : (m1s == 10.0 ? m_v2_rn : 0.0)))))))))) * m1a; m_mdc = m_mdc + (m1d == 1.0 ? mx : 0.0); mdr = mdr + (m1d == 2.0 ? mx : 0.0); mdp = mdp + (m1d == 3.0 ? mx : 0.0); mdw = mdw + (m1d == 4.0 ? mx : 0.0); mds = mds + (m1d == 5.0 ? mx : 0.0); mdv = mdv + (m1d == 6.0 ? mx : 0.0); mdn = mdn + (m1d == 7.0 ? mx : 0.0); mde = mde + (m1d == 8.0 ? mx : 0.0); }
          if (m2d > 0.5 && m2s > 0.5) { mx = (m2s == 1.0 ? m_lfo : (m2s == 2.0 ? m_lfo2 : (m2s == 3.0 ? m_v2_e1 : (m2s == 4.0 ? m_v2_e2 : (m2s == 5.0 ? m_v2_e3 : (m2s == 6.0 ? m_v2_vel : (m2s == 7.0 ? mw : (m2s == 8.0 ? at + m_v2_zs : (m2s == 9.0 ? gen::clamp((m_v2_pn - 60.0) / 48.0, -1.0, 1.0) : (m2s == 10.0 ? m_v2_rn : 0.0)))))))))) * m2a; m_mdc = m_mdc + (m2d == 1.0 ? mx : 0.0); mdr = mdr + (m2d == 2.0 ? mx : 0.0); mdp = mdp + (m2d == 3.0 ? mx : 0.0); mdw = mdw + (m2d == 4.0 ? mx : 0.0); mds = mds + (m2d == 5.0 ? mx : 0.0); mdv = mdv + (m2d == 6.0 ? mx : 0.0); mdn = mdn + (m2d == 7.0 ? mx : 0.0); mde = mde + (m2d == 8.0 ? mx : 0.0); }
          if (m3d > 0.5 && m3s > 0.5) { mx = (m3s == 1.0 ? m_lfo : (m3s == 2.0 ? m_lfo2 : (m3s == 3.0 ? m_v2_e1 : (m3s == 4.0 ? m_v2_e2 : (m3s == 5.0 ? m_v2_e3 : (m3s == 6.0 ? m_v2_vel : (m3s == 7.0 ? mw : (m3s == 8.0 ? at + m_v2_zs : (m3s == 9.0 ? gen::clamp((m_v2_pn - 60.0) / 48.0, -1.0, 1.0) : (m3s == 10.0 ? m_v2_rn : 0.0)))))))))) * m3a; m_mdc = m_mdc + (m3d == 1.0 ? mx : 0.0); mdr = mdr + (m3d == 2.0 ? mx : 0.0); mdp = mdp + (m3d == 3.0 ? mx : 0.0); mdw = mdw + (m3d == 4.0 ? mx : 0.0); mds = mds + (m3d == 5.0 ? mx : 0.0); mdv = mdv + (m3d == 6.0 ? mx : 0.0); mdn = mdn + (m3d == 7.0 ? mx : 0.0); mde = mde + (m3d == 8.0 ? mx : 0.0); }
          if (m4d > 0.5 && m4s > 0.5) { mx = (m4s == 1.0 ? m_lfo : (m4s == 2.0 ? m_lfo2 : (m4s == 3.0 ? m_v2_e1 : (m4s == 4.0 ? m_v2_e2 : (m4s == 5.0 ? m_v2_e3 : (m4s == 6.0 ? m_v2_vel : (m4s == 7.0 ? mw : (m4s == 8.0 ? at + m_v2_zs : (m4s == 9.0 ? gen::clamp((m_v2_pn - 60.0) / 48.0, -1.0, 1.0) : (m4s == 10.0 ? m_v2_rn : 0.0)))))))))) * m4a; m_mdc = m_mdc + (m4d == 1.0 ? mx : 0.0); mdr = mdr + (m4d == 2.0 ? mx : 0.0); mdp = mdp + (m4d == 3.0 ? mx : 0.0); mdw = mdw + (m4d == 4.0 ? mx : 0.0); mds = mds + (m4d == 5.0 ? mx : 0.0); mdv = mdv + (m4d == 6.0 ? mx : 0.0); mdn = mdn + (m4d == 7.0 ? mx : 0.0); mde = mde + (m4d == 8.0 ? mx : 0.0); }
          if (m5d > 0.5 && m5s > 0.5) { mx = (m5s == 1.0 ? m_lfo : (m5s == 2.0 ? m_lfo2 : (m5s == 3.0 ? m_v2_e1 : (m5s == 4.0 ? m_v2_e2 : (m5s == 5.0 ? m_v2_e3 : (m5s == 6.0 ? m_v2_vel : (m5s == 7.0 ? mw : (m5s == 8.0 ? at + m_v2_zs : (m5s == 9.0 ? gen::clamp((m_v2_pn - 60.0) / 48.0, -1.0, 1.0) : (m5s == 10.0 ? m_v2_rn : 0.0)))))))))) * m5a; m_mdc = m_mdc + (m5d == 1.0 ? mx : 0.0); mdr = mdr + (m5d == 2.0 ? mx : 0.0); mdp = mdp + (m5d == 3.0 ? mx : 0.0); mdw = mdw + (m5d == 4.0 ? mx : 0.0); mds = mds + (m5d == 5.0 ? mx : 0.0); mdv = mdv + (m5d == 6.0 ? mx : 0.0); mdn = mdn + (m5d == 7.0 ? mx : 0.0); mde = mde + (m5d == 8.0 ? mx : 0.0); }
          if (m6d > 0.5 && m6s > 0.5) { mx = (m6s == 1.0 ? m_lfo : (m6s == 2.0 ? m_lfo2 : (m6s == 3.0 ? m_v2_e1 : (m6s == 4.0 ? m_v2_e2 : (m6s == 5.0 ? m_v2_e3 : (m6s == 6.0 ? m_v2_vel : (m6s == 7.0 ? mw : (m6s == 8.0 ? at + m_v2_zs : (m6s == 9.0 ? gen::clamp((m_v2_pn - 60.0) / 48.0, -1.0, 1.0) : (m6s == 10.0 ? m_v2_rn : 0.0)))))))))) * m6a; m_mdc = m_mdc + (m6d == 1.0 ? mx : 0.0); mdr = mdr + (m6d == 2.0 ? mx : 0.0); mdp = mdp + (m6d == 3.0 ? mx : 0.0); mdw = mdw + (m6d == 4.0 ? mx : 0.0); mds = mds + (m6d == 5.0 ? mx : 0.0); mdv = mdv + (m6d == 6.0 ? mx : 0.0); mdn = mdn + (m6d == 7.0 ? mx : 0.0); mde = mde + (m6d == 8.0 ? mx : 0.0); }
          if (m7d > 0.5 && m7s > 0.5) { mx = (m7s == 1.0 ? m_lfo : (m7s == 2.0 ? m_lfo2 : (m7s == 3.0 ? m_v2_e1 : (m7s == 4.0 ? m_v2_e2 : (m7s == 5.0 ? m_v2_e3 : (m7s == 6.0 ? m_v2_vel : (m7s == 7.0 ? mw : (m7s == 8.0 ? at + m_v2_zs : (m7s == 9.0 ? gen::clamp((m_v2_pn - 60.0) / 48.0, -1.0, 1.0) : (m7s == 10.0 ? m_v2_rn : 0.0)))))))))) * m7a; m_mdc = m_mdc + (m7d == 1.0 ? mx : 0.0); mdr = mdr + (m7d == 2.0 ? mx : 0.0); mdp = mdp + (m7d == 3.0 ? mx : 0.0); mdw = mdw + (m7d == 4.0 ? mx : 0.0); mds = mds + (m7d == 5.0 ? mx : 0.0); mdv = mdv + (m7d == 6.0 ? mx : 0.0); mdn = mdn + (m7d == 7.0 ? mx : 0.0); mde = mde + (m7d == 8.0 ? mx : 0.0); }
          if (m8d > 0.5 && m8s > 0.5) { mx = (m8s == 1.0 ? m_lfo : (m8s == 2.0 ? m_lfo2 : (m8s == 3.0 ? m_v2_e1 : (m8s == 4.0 ? m_v2_e2 : (m8s == 5.0 ? m_v2_e3 : (m8s == 6.0 ? m_v2_vel : (m8s == 7.0 ? mw : (m8s == 8.0 ? at + m_v2_zs : (m8s == 9.0 ? gen::clamp((m_v2_pn - 60.0) / 48.0, -1.0, 1.0) : (m8s == 10.0 ? m_v2_rn : 0.0)))))))))) * m8a; m_mdc = m_mdc + (m8d == 1.0 ? mx : 0.0); mdr = mdr + (m8d == 2.0 ? mx : 0.0); mdp = mdp + (m8d == 3.0 ? mx : 0.0); mdw = mdw + (m8d == 4.0 ? mx : 0.0); mds = mds + (m8d == 5.0 ? mx : 0.0); mdv = mdv + (m8d == 6.0 ? mx : 0.0); mdn = mdn + (m8d == 7.0 ? mx : 0.0); mde = mde + (m8d == 8.0 ? mx : 0.0); }
          m_pn = m_pn + mdp * 24.0;
          m_fq = gen::clamp(440.0 * std::pow(2.0, (m_pn - 69.0) / 12.0), 4.0, m_sr * 0.45);
          m_dt = m_fq / m_sr;
          m_v2_ph = m_v2_ph + m_dt;
          if (m_v2_ph >= 1.0) { m_v2_ph = m_v2_ph - 1.0; }
          m_v2_p2 = m_v2_p2 + m_dt * 0.5;
          if (m_v2_p2 >= 1.0) { m_v2_p2 = m_v2_p2 - 1.0; }
          m_q0 = m_v2_ph;
        m_b0 = m_q0 < m_dt ? (m_q0 / m_dt) * 2.0 - (m_q0 / m_dt) * (m_q0 / m_dt) - 1.0 : (m_q0 > 1.0 - m_dt ? ((m_q0 - 1.0) / m_dt) * ((m_q0 - 1.0) / m_dt) + ((m_q0 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_saw = 2.0 * m_q0 - 1.0 - m_b0;
          m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_pwmv + mdw * 0.48, 0.02, 0.98);
          m_q1 = m_q0 + 1.0 - m_pwv;
          m_q1 = m_q1 - std::floor(m_q1);
        m_b1 = m_q1 < m_dt ? (m_q1 / m_dt) * 2.0 - (m_q1 / m_dt) * (m_q1 / m_dt) - 1.0 : (m_q1 > 1.0 - m_dt ? ((m_q1 - 1.0) / m_dt) * ((m_q1 - 1.0) / m_dt) + ((m_q1 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_pul = (m_q0 < m_pwv ? 1.0 : -1.0) + m_b0 - m_b1;
          m_q2 = m_v2_p2;
          m_dt2 = m_dt * 0.5;
        m_b2 = m_q2 < m_dt2 ? (m_q2 / m_dt2) * 2.0 - (m_q2 / m_dt2) * (m_q2 / m_dt2) - 1.0 : (m_q2 > 1.0 - m_dt2 ? ((m_q2 - 1.0) / m_dt2) * ((m_q2 - 1.0) / m_dt2) + ((m_q2 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_q3 = m_q2 + 0.5;
          m_q3 = m_q3 - std::floor(m_q3);
        m_b3 = m_q3 < m_dt2 ? (m_q3 / m_dt2) * 2.0 - (m_q3 / m_dt2) * (m_q3 / m_dt2) - 1.0 : (m_q3 > 1.0 - m_dt2 ? ((m_q3 - 1.0) / m_dt2) * ((m_q3 - 1.0) / m_dt2) + ((m_q3 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_sq = (m_q2 < 0.5 ? 1.0 : -1.0) + m_b2 - m_b3;
          m_osc = (vform < 0.5 ? m_saw : (vform < 1.5 ? m_pul : (m_saw + m_pul) * 0.62)) + m_sq * (mds == 0.0 ? sub : gen::clamp(sub + mds, 0.0, 1.0)) * 0.8;
          m_fm = m_v2_e1 * (eg1 + mde) * (1.0 - velf + velf * m_v2_vel) * 7.0 + m_lfo * m_lcv * 3.0 + (m_v2_pn - 60.0) / 12.0 * kbd + m_mz * mwcut * 4.0 + (m_sm == 1.0 ? m_vy * 4.186 : 0.0);
          m_fc = gen::clamp(m_cutB * 0.9940 * std::pow(2.0, m_fm + m_mdc * 9.966), 18.0, m_sr * 0.42);
          m_rv = gen::clamp(res + mdr, 0.0, 1.0);
          m_kkv = mdr == 0.0 ? m_kk : m_rv * m_rv * 4.3;
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v2_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v2_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v2_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v2_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_osc * 0.5) + m_lSg) / (1.0 + (m_kkv) * m_lG4);
        m_lu = std::tanh((m_osc * 0.5) - (m_kkv) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v2_f_s1 = 2.0 * m_ly1 - m_v2_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v2_f_s2 = 2.0 * m_ly2 - m_v2_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v2_f_s3 = 2.0 * m_ly3 - m_v2_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v2_f_s4 = 2.0 * m_ly4 - m_v2_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kkv) * 0.65);
          m_ampm = m_v2_e2 * (1.0 - vela + vela * m_v2_vel) * (1.0 - m_lav * 0.5 * (1.0 - m_lfo)) * gen::clamp(std::pow(2.0, (m_v2_pn - 60.0) / 24.0 * kbda), 0.1, 4.0);
          m_sv = m_flt * m_ampm * m_ug * (mdv == 0.0 ? 1.0 : gen::clamp(1.0 + mdv, 0.0, 2.0));
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.0) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 - mdn, 0.0, 1.0));
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.5) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 + mdn, 0.0, 1.0));
          m_me = gen::max(m_me, m_v2_e2);
          m_mask = m_mask + 4.0;
        }
        if (t3 != m_v3_lt) { m_v3_lt = t3; m_v3_s1 = 1.0; m_v3_s2 = 1.0; m_v3_vel = g3; m_v3_s3 = 1.0; m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_v3_rn = m_mrs / 2147483648.0 - 1.0; }
        if (g3 <= 0.0 && m_v3_s2 > 0.0 && m_v3_s2 < 3.0) { m_v3_s1 = 3.0; m_v3_s2 = 3.0; m_v3_s3 = 3.0; }
        if (m_v3_s3 == 1.0) { m_v3_e3 = m_v3_e3 + 1.0 / (m_sr * m_e3A); if (m_v3_e3 >= 1.0) { m_v3_e3 = 1.0; m_v3_s3 = 2.0; } }
        else if (m_v3_s3 == 2.0) { m_v3_e3 = m_v3_e3 + (e3s - m_v3_e3) * m_e3D; }
        else if (m_v3_s3 == 3.0) { m_v3_e3 = m_v3_e3 - m_v3_e3 * m_e3R; }
        if (m_v3_s1 == 1.0) { m_v3_e1 = m_v3_e1 + 1.0 / (m_sr * m_fA); if (m_v3_e1 >= 1.0) { m_v3_e1 = 1.0; m_v3_s1 = 2.0; } }
        else if (m_v3_s1 == 2.0) { m_v3_e1 = m_v3_e1 + (fs - m_v3_e1) * m_fD; }
        else if (m_v3_s1 == 3.0) { m_v3_e1 = m_v3_e1 - m_v3_e1 * m_fR; }
        if (m_v3_s2 == 1.0) { m_v3_e2 = m_v3_e2 + 1.0 / (m_sr * m_aA); if (m_v3_e2 >= 1.0) { m_v3_e2 = 1.0; m_v3_s2 = 2.0; } }
        else if (m_v3_s2 == 2.0) { m_v3_e2 = m_v3_e2 + (asus - m_v3_e2) * m_aD; }
        else if (m_v3_s2 == 3.0) { m_v3_e2 = m_v3_e2 - m_v3_e2 * m_aR; if (m_v3_e2 < 0.0002) { m_v3_e2 = 0.0; m_v3_s2 = 0.0; } }
        if (m_v3_s2 > 0.0) {
          m_v3_bs = m_v3_bs + (eb3 - m_v3_bs) * m_ek;
          m_v3_ys = m_v3_ys + (es3 - m_v3_ys) * m_ek;
          m_v3_zs = m_v3_zs + (ep3 - m_v3_zs) * m_ek;
          m_ymxn = gen::max(m_ymxn, m_v3_ys);
          m_vy = m_v3_ys;
          m_mz = mw + at + m_v3_zs;
          m_vo = gen::min(1.0, lfoosc + (m_sm == 2.0 ? m_vy * 0.28 : 0.0));
          m_vibv = (m_vo * m_vo + m_mz * mwosc * 0.35) * 12.0 * m_lfo;
          m_pwmv = m_lfo * gen::min(1.0, lfopwm + (m_sm == 4.0 ? m_vy * 0.8 : 0.0)) * 0.45;
          m_lcv = gen::min(1.0, lfocut + (m_sm == 5.0 ? m_vy * 0.6 : 0.0));
          m_lav = gen::min(1.0, lfoamp + (m_sm == 3.0 ? m_vy * 0.7 : 0.0));
          m_v3_pn = m_v3_pn + (n3 + detune * detune * 0.6 * 0.6 - m_v3_pn) * m_cg;
          m_v3_dp = gen::wrap(m_v3_dp + 0.139 / m_sr, 0.0, 1.0);
          m_pn = m_v3_pn + m_bs + m_v3_bs + m_vibv + std::sin(gen::kTwoPi * m_v3_dp) * 0.045 + std::sin(gen::kTwoPi * m_v3_dp * 2.7) * 0.02;
          m_mdc = 0.0; mdr = 0.0; mdp = 0.0; mdw = 0.0; mds = 0.0; mdv = 0.0; mdn = 0.0; mde = 0.0;
          if (m1d > 0.5 && m1s > 0.5) { mx = (m1s == 1.0 ? m_lfo : (m1s == 2.0 ? m_lfo2 : (m1s == 3.0 ? m_v3_e1 : (m1s == 4.0 ? m_v3_e2 : (m1s == 5.0 ? m_v3_e3 : (m1s == 6.0 ? m_v3_vel : (m1s == 7.0 ? mw : (m1s == 8.0 ? at + m_v3_zs : (m1s == 9.0 ? gen::clamp((m_v3_pn - 60.0) / 48.0, -1.0, 1.0) : (m1s == 10.0 ? m_v3_rn : 0.0)))))))))) * m1a; m_mdc = m_mdc + (m1d == 1.0 ? mx : 0.0); mdr = mdr + (m1d == 2.0 ? mx : 0.0); mdp = mdp + (m1d == 3.0 ? mx : 0.0); mdw = mdw + (m1d == 4.0 ? mx : 0.0); mds = mds + (m1d == 5.0 ? mx : 0.0); mdv = mdv + (m1d == 6.0 ? mx : 0.0); mdn = mdn + (m1d == 7.0 ? mx : 0.0); mde = mde + (m1d == 8.0 ? mx : 0.0); }
          if (m2d > 0.5 && m2s > 0.5) { mx = (m2s == 1.0 ? m_lfo : (m2s == 2.0 ? m_lfo2 : (m2s == 3.0 ? m_v3_e1 : (m2s == 4.0 ? m_v3_e2 : (m2s == 5.0 ? m_v3_e3 : (m2s == 6.0 ? m_v3_vel : (m2s == 7.0 ? mw : (m2s == 8.0 ? at + m_v3_zs : (m2s == 9.0 ? gen::clamp((m_v3_pn - 60.0) / 48.0, -1.0, 1.0) : (m2s == 10.0 ? m_v3_rn : 0.0)))))))))) * m2a; m_mdc = m_mdc + (m2d == 1.0 ? mx : 0.0); mdr = mdr + (m2d == 2.0 ? mx : 0.0); mdp = mdp + (m2d == 3.0 ? mx : 0.0); mdw = mdw + (m2d == 4.0 ? mx : 0.0); mds = mds + (m2d == 5.0 ? mx : 0.0); mdv = mdv + (m2d == 6.0 ? mx : 0.0); mdn = mdn + (m2d == 7.0 ? mx : 0.0); mde = mde + (m2d == 8.0 ? mx : 0.0); }
          if (m3d > 0.5 && m3s > 0.5) { mx = (m3s == 1.0 ? m_lfo : (m3s == 2.0 ? m_lfo2 : (m3s == 3.0 ? m_v3_e1 : (m3s == 4.0 ? m_v3_e2 : (m3s == 5.0 ? m_v3_e3 : (m3s == 6.0 ? m_v3_vel : (m3s == 7.0 ? mw : (m3s == 8.0 ? at + m_v3_zs : (m3s == 9.0 ? gen::clamp((m_v3_pn - 60.0) / 48.0, -1.0, 1.0) : (m3s == 10.0 ? m_v3_rn : 0.0)))))))))) * m3a; m_mdc = m_mdc + (m3d == 1.0 ? mx : 0.0); mdr = mdr + (m3d == 2.0 ? mx : 0.0); mdp = mdp + (m3d == 3.0 ? mx : 0.0); mdw = mdw + (m3d == 4.0 ? mx : 0.0); mds = mds + (m3d == 5.0 ? mx : 0.0); mdv = mdv + (m3d == 6.0 ? mx : 0.0); mdn = mdn + (m3d == 7.0 ? mx : 0.0); mde = mde + (m3d == 8.0 ? mx : 0.0); }
          if (m4d > 0.5 && m4s > 0.5) { mx = (m4s == 1.0 ? m_lfo : (m4s == 2.0 ? m_lfo2 : (m4s == 3.0 ? m_v3_e1 : (m4s == 4.0 ? m_v3_e2 : (m4s == 5.0 ? m_v3_e3 : (m4s == 6.0 ? m_v3_vel : (m4s == 7.0 ? mw : (m4s == 8.0 ? at + m_v3_zs : (m4s == 9.0 ? gen::clamp((m_v3_pn - 60.0) / 48.0, -1.0, 1.0) : (m4s == 10.0 ? m_v3_rn : 0.0)))))))))) * m4a; m_mdc = m_mdc + (m4d == 1.0 ? mx : 0.0); mdr = mdr + (m4d == 2.0 ? mx : 0.0); mdp = mdp + (m4d == 3.0 ? mx : 0.0); mdw = mdw + (m4d == 4.0 ? mx : 0.0); mds = mds + (m4d == 5.0 ? mx : 0.0); mdv = mdv + (m4d == 6.0 ? mx : 0.0); mdn = mdn + (m4d == 7.0 ? mx : 0.0); mde = mde + (m4d == 8.0 ? mx : 0.0); }
          if (m5d > 0.5 && m5s > 0.5) { mx = (m5s == 1.0 ? m_lfo : (m5s == 2.0 ? m_lfo2 : (m5s == 3.0 ? m_v3_e1 : (m5s == 4.0 ? m_v3_e2 : (m5s == 5.0 ? m_v3_e3 : (m5s == 6.0 ? m_v3_vel : (m5s == 7.0 ? mw : (m5s == 8.0 ? at + m_v3_zs : (m5s == 9.0 ? gen::clamp((m_v3_pn - 60.0) / 48.0, -1.0, 1.0) : (m5s == 10.0 ? m_v3_rn : 0.0)))))))))) * m5a; m_mdc = m_mdc + (m5d == 1.0 ? mx : 0.0); mdr = mdr + (m5d == 2.0 ? mx : 0.0); mdp = mdp + (m5d == 3.0 ? mx : 0.0); mdw = mdw + (m5d == 4.0 ? mx : 0.0); mds = mds + (m5d == 5.0 ? mx : 0.0); mdv = mdv + (m5d == 6.0 ? mx : 0.0); mdn = mdn + (m5d == 7.0 ? mx : 0.0); mde = mde + (m5d == 8.0 ? mx : 0.0); }
          if (m6d > 0.5 && m6s > 0.5) { mx = (m6s == 1.0 ? m_lfo : (m6s == 2.0 ? m_lfo2 : (m6s == 3.0 ? m_v3_e1 : (m6s == 4.0 ? m_v3_e2 : (m6s == 5.0 ? m_v3_e3 : (m6s == 6.0 ? m_v3_vel : (m6s == 7.0 ? mw : (m6s == 8.0 ? at + m_v3_zs : (m6s == 9.0 ? gen::clamp((m_v3_pn - 60.0) / 48.0, -1.0, 1.0) : (m6s == 10.0 ? m_v3_rn : 0.0)))))))))) * m6a; m_mdc = m_mdc + (m6d == 1.0 ? mx : 0.0); mdr = mdr + (m6d == 2.0 ? mx : 0.0); mdp = mdp + (m6d == 3.0 ? mx : 0.0); mdw = mdw + (m6d == 4.0 ? mx : 0.0); mds = mds + (m6d == 5.0 ? mx : 0.0); mdv = mdv + (m6d == 6.0 ? mx : 0.0); mdn = mdn + (m6d == 7.0 ? mx : 0.0); mde = mde + (m6d == 8.0 ? mx : 0.0); }
          if (m7d > 0.5 && m7s > 0.5) { mx = (m7s == 1.0 ? m_lfo : (m7s == 2.0 ? m_lfo2 : (m7s == 3.0 ? m_v3_e1 : (m7s == 4.0 ? m_v3_e2 : (m7s == 5.0 ? m_v3_e3 : (m7s == 6.0 ? m_v3_vel : (m7s == 7.0 ? mw : (m7s == 8.0 ? at + m_v3_zs : (m7s == 9.0 ? gen::clamp((m_v3_pn - 60.0) / 48.0, -1.0, 1.0) : (m7s == 10.0 ? m_v3_rn : 0.0)))))))))) * m7a; m_mdc = m_mdc + (m7d == 1.0 ? mx : 0.0); mdr = mdr + (m7d == 2.0 ? mx : 0.0); mdp = mdp + (m7d == 3.0 ? mx : 0.0); mdw = mdw + (m7d == 4.0 ? mx : 0.0); mds = mds + (m7d == 5.0 ? mx : 0.0); mdv = mdv + (m7d == 6.0 ? mx : 0.0); mdn = mdn + (m7d == 7.0 ? mx : 0.0); mde = mde + (m7d == 8.0 ? mx : 0.0); }
          if (m8d > 0.5 && m8s > 0.5) { mx = (m8s == 1.0 ? m_lfo : (m8s == 2.0 ? m_lfo2 : (m8s == 3.0 ? m_v3_e1 : (m8s == 4.0 ? m_v3_e2 : (m8s == 5.0 ? m_v3_e3 : (m8s == 6.0 ? m_v3_vel : (m8s == 7.0 ? mw : (m8s == 8.0 ? at + m_v3_zs : (m8s == 9.0 ? gen::clamp((m_v3_pn - 60.0) / 48.0, -1.0, 1.0) : (m8s == 10.0 ? m_v3_rn : 0.0)))))))))) * m8a; m_mdc = m_mdc + (m8d == 1.0 ? mx : 0.0); mdr = mdr + (m8d == 2.0 ? mx : 0.0); mdp = mdp + (m8d == 3.0 ? mx : 0.0); mdw = mdw + (m8d == 4.0 ? mx : 0.0); mds = mds + (m8d == 5.0 ? mx : 0.0); mdv = mdv + (m8d == 6.0 ? mx : 0.0); mdn = mdn + (m8d == 7.0 ? mx : 0.0); mde = mde + (m8d == 8.0 ? mx : 0.0); }
          m_pn = m_pn + mdp * 24.0;
          m_fq = gen::clamp(440.0 * std::pow(2.0, (m_pn - 69.0) / 12.0), 4.0, m_sr * 0.45);
          m_dt = m_fq / m_sr;
          m_v3_ph = m_v3_ph + m_dt;
          if (m_v3_ph >= 1.0) { m_v3_ph = m_v3_ph - 1.0; }
          m_v3_p2 = m_v3_p2 + m_dt * 0.5;
          if (m_v3_p2 >= 1.0) { m_v3_p2 = m_v3_p2 - 1.0; }
          m_q0 = m_v3_ph;
        m_b0 = m_q0 < m_dt ? (m_q0 / m_dt) * 2.0 - (m_q0 / m_dt) * (m_q0 / m_dt) - 1.0 : (m_q0 > 1.0 - m_dt ? ((m_q0 - 1.0) / m_dt) * ((m_q0 - 1.0) / m_dt) + ((m_q0 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_saw = 2.0 * m_q0 - 1.0 - m_b0;
          m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_pwmv + mdw * 0.48, 0.02, 0.98);
          m_q1 = m_q0 + 1.0 - m_pwv;
          m_q1 = m_q1 - std::floor(m_q1);
        m_b1 = m_q1 < m_dt ? (m_q1 / m_dt) * 2.0 - (m_q1 / m_dt) * (m_q1 / m_dt) - 1.0 : (m_q1 > 1.0 - m_dt ? ((m_q1 - 1.0) / m_dt) * ((m_q1 - 1.0) / m_dt) + ((m_q1 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_pul = (m_q0 < m_pwv ? 1.0 : -1.0) + m_b0 - m_b1;
          m_q2 = m_v3_p2;
          m_dt2 = m_dt * 0.5;
        m_b2 = m_q2 < m_dt2 ? (m_q2 / m_dt2) * 2.0 - (m_q2 / m_dt2) * (m_q2 / m_dt2) - 1.0 : (m_q2 > 1.0 - m_dt2 ? ((m_q2 - 1.0) / m_dt2) * ((m_q2 - 1.0) / m_dt2) + ((m_q2 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_q3 = m_q2 + 0.5;
          m_q3 = m_q3 - std::floor(m_q3);
        m_b3 = m_q3 < m_dt2 ? (m_q3 / m_dt2) * 2.0 - (m_q3 / m_dt2) * (m_q3 / m_dt2) - 1.0 : (m_q3 > 1.0 - m_dt2 ? ((m_q3 - 1.0) / m_dt2) * ((m_q3 - 1.0) / m_dt2) + ((m_q3 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_sq = (m_q2 < 0.5 ? 1.0 : -1.0) + m_b2 - m_b3;
          m_osc = (vform < 0.5 ? m_saw : (vform < 1.5 ? m_pul : (m_saw + m_pul) * 0.62)) + m_sq * (mds == 0.0 ? sub : gen::clamp(sub + mds, 0.0, 1.0)) * 0.8;
          m_fm = m_v3_e1 * (eg1 + mde) * (1.0 - velf + velf * m_v3_vel) * 7.0 + m_lfo * m_lcv * 3.0 + (m_v3_pn - 60.0) / 12.0 * kbd + m_mz * mwcut * 4.0 + (m_sm == 1.0 ? m_vy * 4.186 : 0.0);
          m_fc = gen::clamp(m_cutB * 1.0060 * std::pow(2.0, m_fm + m_mdc * 9.966), 18.0, m_sr * 0.42);
          m_rv = gen::clamp(res + mdr, 0.0, 1.0);
          m_kkv = mdr == 0.0 ? m_kk : m_rv * m_rv * 4.3;
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v3_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v3_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v3_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v3_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_osc * 0.5) + m_lSg) / (1.0 + (m_kkv) * m_lG4);
        m_lu = std::tanh((m_osc * 0.5) - (m_kkv) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v3_f_s1 = 2.0 * m_ly1 - m_v3_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v3_f_s2 = 2.0 * m_ly2 - m_v3_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v3_f_s3 = 2.0 * m_ly3 - m_v3_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v3_f_s4 = 2.0 * m_ly4 - m_v3_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kkv) * 0.65);
          m_ampm = m_v3_e2 * (1.0 - vela + vela * m_v3_vel) * (1.0 - m_lav * 0.5 * (1.0 - m_lfo)) * gen::clamp(std::pow(2.0, (m_v3_pn - 60.0) / 24.0 * kbda), 0.1, 4.0);
          m_sv = m_flt * m_ampm * m_ug * (mdv == 0.0 ? 1.0 : gen::clamp(1.0 + mdv, 0.0, 2.0));
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.5) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 - mdn, 0.0, 1.0));
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.0) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 + mdn, 0.0, 1.0));
          m_me = gen::max(m_me, m_v3_e2);
          m_mask = m_mask + 8.0;
        }
        if (t4 != m_v4_lt) { m_v4_lt = t4; m_v4_s1 = 1.0; m_v4_s2 = 1.0; m_v4_vel = g4; m_v4_s3 = 1.0; m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_v4_rn = m_mrs / 2147483648.0 - 1.0; }
        if (g4 <= 0.0 && m_v4_s2 > 0.0 && m_v4_s2 < 3.0) { m_v4_s1 = 3.0; m_v4_s2 = 3.0; m_v4_s3 = 3.0; }
        if (m_v4_s3 == 1.0) { m_v4_e3 = m_v4_e3 + 1.0 / (m_sr * m_e3A); if (m_v4_e3 >= 1.0) { m_v4_e3 = 1.0; m_v4_s3 = 2.0; } }
        else if (m_v4_s3 == 2.0) { m_v4_e3 = m_v4_e3 + (e3s - m_v4_e3) * m_e3D; }
        else if (m_v4_s3 == 3.0) { m_v4_e3 = m_v4_e3 - m_v4_e3 * m_e3R; }
        if (m_v4_s1 == 1.0) { m_v4_e1 = m_v4_e1 + 1.0 / (m_sr * m_fA); if (m_v4_e1 >= 1.0) { m_v4_e1 = 1.0; m_v4_s1 = 2.0; } }
        else if (m_v4_s1 == 2.0) { m_v4_e1 = m_v4_e1 + (fs - m_v4_e1) * m_fD; }
        else if (m_v4_s1 == 3.0) { m_v4_e1 = m_v4_e1 - m_v4_e1 * m_fR; }
        if (m_v4_s2 == 1.0) { m_v4_e2 = m_v4_e2 + 1.0 / (m_sr * m_aA); if (m_v4_e2 >= 1.0) { m_v4_e2 = 1.0; m_v4_s2 = 2.0; } }
        else if (m_v4_s2 == 2.0) { m_v4_e2 = m_v4_e2 + (asus - m_v4_e2) * m_aD; }
        else if (m_v4_s2 == 3.0) { m_v4_e2 = m_v4_e2 - m_v4_e2 * m_aR; if (m_v4_e2 < 0.0002) { m_v4_e2 = 0.0; m_v4_s2 = 0.0; } }
        if (m_v4_s2 > 0.0) {
          m_v4_bs = m_v4_bs + (eb4 - m_v4_bs) * m_ek;
          m_v4_ys = m_v4_ys + (es4 - m_v4_ys) * m_ek;
          m_v4_zs = m_v4_zs + (ep4 - m_v4_zs) * m_ek;
          m_ymxn = gen::max(m_ymxn, m_v4_ys);
          m_vy = m_v4_ys;
          m_mz = mw + at + m_v4_zs;
          m_vo = gen::min(1.0, lfoosc + (m_sm == 2.0 ? m_vy * 0.28 : 0.0));
          m_vibv = (m_vo * m_vo + m_mz * mwosc * 0.35) * 12.0 * m_lfo;
          m_pwmv = m_lfo * gen::min(1.0, lfopwm + (m_sm == 4.0 ? m_vy * 0.8 : 0.0)) * 0.45;
          m_lcv = gen::min(1.0, lfocut + (m_sm == 5.0 ? m_vy * 0.6 : 0.0));
          m_lav = gen::min(1.0, lfoamp + (m_sm == 3.0 ? m_vy * 0.7 : 0.0));
          m_v4_pn = m_v4_pn + (n4 + detune * detune * 0.6 * -0.2 - m_v4_pn) * m_cg;
          m_v4_dp = gen::wrap(m_v4_dp + 0.162 / m_sr, 0.0, 1.0);
          m_pn = m_v4_pn + m_bs + m_v4_bs + m_vibv + std::sin(gen::kTwoPi * m_v4_dp) * 0.045 + std::sin(gen::kTwoPi * m_v4_dp * 2.7) * 0.02;
          m_mdc = 0.0; mdr = 0.0; mdp = 0.0; mdw = 0.0; mds = 0.0; mdv = 0.0; mdn = 0.0; mde = 0.0;
          if (m1d > 0.5 && m1s > 0.5) { mx = (m1s == 1.0 ? m_lfo : (m1s == 2.0 ? m_lfo2 : (m1s == 3.0 ? m_v4_e1 : (m1s == 4.0 ? m_v4_e2 : (m1s == 5.0 ? m_v4_e3 : (m1s == 6.0 ? m_v4_vel : (m1s == 7.0 ? mw : (m1s == 8.0 ? at + m_v4_zs : (m1s == 9.0 ? gen::clamp((m_v4_pn - 60.0) / 48.0, -1.0, 1.0) : (m1s == 10.0 ? m_v4_rn : 0.0)))))))))) * m1a; m_mdc = m_mdc + (m1d == 1.0 ? mx : 0.0); mdr = mdr + (m1d == 2.0 ? mx : 0.0); mdp = mdp + (m1d == 3.0 ? mx : 0.0); mdw = mdw + (m1d == 4.0 ? mx : 0.0); mds = mds + (m1d == 5.0 ? mx : 0.0); mdv = mdv + (m1d == 6.0 ? mx : 0.0); mdn = mdn + (m1d == 7.0 ? mx : 0.0); mde = mde + (m1d == 8.0 ? mx : 0.0); }
          if (m2d > 0.5 && m2s > 0.5) { mx = (m2s == 1.0 ? m_lfo : (m2s == 2.0 ? m_lfo2 : (m2s == 3.0 ? m_v4_e1 : (m2s == 4.0 ? m_v4_e2 : (m2s == 5.0 ? m_v4_e3 : (m2s == 6.0 ? m_v4_vel : (m2s == 7.0 ? mw : (m2s == 8.0 ? at + m_v4_zs : (m2s == 9.0 ? gen::clamp((m_v4_pn - 60.0) / 48.0, -1.0, 1.0) : (m2s == 10.0 ? m_v4_rn : 0.0)))))))))) * m2a; m_mdc = m_mdc + (m2d == 1.0 ? mx : 0.0); mdr = mdr + (m2d == 2.0 ? mx : 0.0); mdp = mdp + (m2d == 3.0 ? mx : 0.0); mdw = mdw + (m2d == 4.0 ? mx : 0.0); mds = mds + (m2d == 5.0 ? mx : 0.0); mdv = mdv + (m2d == 6.0 ? mx : 0.0); mdn = mdn + (m2d == 7.0 ? mx : 0.0); mde = mde + (m2d == 8.0 ? mx : 0.0); }
          if (m3d > 0.5 && m3s > 0.5) { mx = (m3s == 1.0 ? m_lfo : (m3s == 2.0 ? m_lfo2 : (m3s == 3.0 ? m_v4_e1 : (m3s == 4.0 ? m_v4_e2 : (m3s == 5.0 ? m_v4_e3 : (m3s == 6.0 ? m_v4_vel : (m3s == 7.0 ? mw : (m3s == 8.0 ? at + m_v4_zs : (m3s == 9.0 ? gen::clamp((m_v4_pn - 60.0) / 48.0, -1.0, 1.0) : (m3s == 10.0 ? m_v4_rn : 0.0)))))))))) * m3a; m_mdc = m_mdc + (m3d == 1.0 ? mx : 0.0); mdr = mdr + (m3d == 2.0 ? mx : 0.0); mdp = mdp + (m3d == 3.0 ? mx : 0.0); mdw = mdw + (m3d == 4.0 ? mx : 0.0); mds = mds + (m3d == 5.0 ? mx : 0.0); mdv = mdv + (m3d == 6.0 ? mx : 0.0); mdn = mdn + (m3d == 7.0 ? mx : 0.0); mde = mde + (m3d == 8.0 ? mx : 0.0); }
          if (m4d > 0.5 && m4s > 0.5) { mx = (m4s == 1.0 ? m_lfo : (m4s == 2.0 ? m_lfo2 : (m4s == 3.0 ? m_v4_e1 : (m4s == 4.0 ? m_v4_e2 : (m4s == 5.0 ? m_v4_e3 : (m4s == 6.0 ? m_v4_vel : (m4s == 7.0 ? mw : (m4s == 8.0 ? at + m_v4_zs : (m4s == 9.0 ? gen::clamp((m_v4_pn - 60.0) / 48.0, -1.0, 1.0) : (m4s == 10.0 ? m_v4_rn : 0.0)))))))))) * m4a; m_mdc = m_mdc + (m4d == 1.0 ? mx : 0.0); mdr = mdr + (m4d == 2.0 ? mx : 0.0); mdp = mdp + (m4d == 3.0 ? mx : 0.0); mdw = mdw + (m4d == 4.0 ? mx : 0.0); mds = mds + (m4d == 5.0 ? mx : 0.0); mdv = mdv + (m4d == 6.0 ? mx : 0.0); mdn = mdn + (m4d == 7.0 ? mx : 0.0); mde = mde + (m4d == 8.0 ? mx : 0.0); }
          if (m5d > 0.5 && m5s > 0.5) { mx = (m5s == 1.0 ? m_lfo : (m5s == 2.0 ? m_lfo2 : (m5s == 3.0 ? m_v4_e1 : (m5s == 4.0 ? m_v4_e2 : (m5s == 5.0 ? m_v4_e3 : (m5s == 6.0 ? m_v4_vel : (m5s == 7.0 ? mw : (m5s == 8.0 ? at + m_v4_zs : (m5s == 9.0 ? gen::clamp((m_v4_pn - 60.0) / 48.0, -1.0, 1.0) : (m5s == 10.0 ? m_v4_rn : 0.0)))))))))) * m5a; m_mdc = m_mdc + (m5d == 1.0 ? mx : 0.0); mdr = mdr + (m5d == 2.0 ? mx : 0.0); mdp = mdp + (m5d == 3.0 ? mx : 0.0); mdw = mdw + (m5d == 4.0 ? mx : 0.0); mds = mds + (m5d == 5.0 ? mx : 0.0); mdv = mdv + (m5d == 6.0 ? mx : 0.0); mdn = mdn + (m5d == 7.0 ? mx : 0.0); mde = mde + (m5d == 8.0 ? mx : 0.0); }
          if (m6d > 0.5 && m6s > 0.5) { mx = (m6s == 1.0 ? m_lfo : (m6s == 2.0 ? m_lfo2 : (m6s == 3.0 ? m_v4_e1 : (m6s == 4.0 ? m_v4_e2 : (m6s == 5.0 ? m_v4_e3 : (m6s == 6.0 ? m_v4_vel : (m6s == 7.0 ? mw : (m6s == 8.0 ? at + m_v4_zs : (m6s == 9.0 ? gen::clamp((m_v4_pn - 60.0) / 48.0, -1.0, 1.0) : (m6s == 10.0 ? m_v4_rn : 0.0)))))))))) * m6a; m_mdc = m_mdc + (m6d == 1.0 ? mx : 0.0); mdr = mdr + (m6d == 2.0 ? mx : 0.0); mdp = mdp + (m6d == 3.0 ? mx : 0.0); mdw = mdw + (m6d == 4.0 ? mx : 0.0); mds = mds + (m6d == 5.0 ? mx : 0.0); mdv = mdv + (m6d == 6.0 ? mx : 0.0); mdn = mdn + (m6d == 7.0 ? mx : 0.0); mde = mde + (m6d == 8.0 ? mx : 0.0); }
          if (m7d > 0.5 && m7s > 0.5) { mx = (m7s == 1.0 ? m_lfo : (m7s == 2.0 ? m_lfo2 : (m7s == 3.0 ? m_v4_e1 : (m7s == 4.0 ? m_v4_e2 : (m7s == 5.0 ? m_v4_e3 : (m7s == 6.0 ? m_v4_vel : (m7s == 7.0 ? mw : (m7s == 8.0 ? at + m_v4_zs : (m7s == 9.0 ? gen::clamp((m_v4_pn - 60.0) / 48.0, -1.0, 1.0) : (m7s == 10.0 ? m_v4_rn : 0.0)))))))))) * m7a; m_mdc = m_mdc + (m7d == 1.0 ? mx : 0.0); mdr = mdr + (m7d == 2.0 ? mx : 0.0); mdp = mdp + (m7d == 3.0 ? mx : 0.0); mdw = mdw + (m7d == 4.0 ? mx : 0.0); mds = mds + (m7d == 5.0 ? mx : 0.0); mdv = mdv + (m7d == 6.0 ? mx : 0.0); mdn = mdn + (m7d == 7.0 ? mx : 0.0); mde = mde + (m7d == 8.0 ? mx : 0.0); }
          if (m8d > 0.5 && m8s > 0.5) { mx = (m8s == 1.0 ? m_lfo : (m8s == 2.0 ? m_lfo2 : (m8s == 3.0 ? m_v4_e1 : (m8s == 4.0 ? m_v4_e2 : (m8s == 5.0 ? m_v4_e3 : (m8s == 6.0 ? m_v4_vel : (m8s == 7.0 ? mw : (m8s == 8.0 ? at + m_v4_zs : (m8s == 9.0 ? gen::clamp((m_v4_pn - 60.0) / 48.0, -1.0, 1.0) : (m8s == 10.0 ? m_v4_rn : 0.0)))))))))) * m8a; m_mdc = m_mdc + (m8d == 1.0 ? mx : 0.0); mdr = mdr + (m8d == 2.0 ? mx : 0.0); mdp = mdp + (m8d == 3.0 ? mx : 0.0); mdw = mdw + (m8d == 4.0 ? mx : 0.0); mds = mds + (m8d == 5.0 ? mx : 0.0); mdv = mdv + (m8d == 6.0 ? mx : 0.0); mdn = mdn + (m8d == 7.0 ? mx : 0.0); mde = mde + (m8d == 8.0 ? mx : 0.0); }
          m_pn = m_pn + mdp * 24.0;
          m_fq = gen::clamp(440.0 * std::pow(2.0, (m_pn - 69.0) / 12.0), 4.0, m_sr * 0.45);
          m_dt = m_fq / m_sr;
          m_v4_ph = m_v4_ph + m_dt;
          if (m_v4_ph >= 1.0) { m_v4_ph = m_v4_ph - 1.0; }
          m_v4_p2 = m_v4_p2 + m_dt * 0.5;
          if (m_v4_p2 >= 1.0) { m_v4_p2 = m_v4_p2 - 1.0; }
          m_q0 = m_v4_ph;
        m_b0 = m_q0 < m_dt ? (m_q0 / m_dt) * 2.0 - (m_q0 / m_dt) * (m_q0 / m_dt) - 1.0 : (m_q0 > 1.0 - m_dt ? ((m_q0 - 1.0) / m_dt) * ((m_q0 - 1.0) / m_dt) + ((m_q0 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_saw = 2.0 * m_q0 - 1.0 - m_b0;
          m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_pwmv + mdw * 0.48, 0.02, 0.98);
          m_q1 = m_q0 + 1.0 - m_pwv;
          m_q1 = m_q1 - std::floor(m_q1);
        m_b1 = m_q1 < m_dt ? (m_q1 / m_dt) * 2.0 - (m_q1 / m_dt) * (m_q1 / m_dt) - 1.0 : (m_q1 > 1.0 - m_dt ? ((m_q1 - 1.0) / m_dt) * ((m_q1 - 1.0) / m_dt) + ((m_q1 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_pul = (m_q0 < m_pwv ? 1.0 : -1.0) + m_b0 - m_b1;
          m_q2 = m_v4_p2;
          m_dt2 = m_dt * 0.5;
        m_b2 = m_q2 < m_dt2 ? (m_q2 / m_dt2) * 2.0 - (m_q2 / m_dt2) * (m_q2 / m_dt2) - 1.0 : (m_q2 > 1.0 - m_dt2 ? ((m_q2 - 1.0) / m_dt2) * ((m_q2 - 1.0) / m_dt2) + ((m_q2 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_q3 = m_q2 + 0.5;
          m_q3 = m_q3 - std::floor(m_q3);
        m_b3 = m_q3 < m_dt2 ? (m_q3 / m_dt2) * 2.0 - (m_q3 / m_dt2) * (m_q3 / m_dt2) - 1.0 : (m_q3 > 1.0 - m_dt2 ? ((m_q3 - 1.0) / m_dt2) * ((m_q3 - 1.0) / m_dt2) + ((m_q3 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_sq = (m_q2 < 0.5 ? 1.0 : -1.0) + m_b2 - m_b3;
          m_osc = (vform < 0.5 ? m_saw : (vform < 1.5 ? m_pul : (m_saw + m_pul) * 0.62)) + m_sq * (mds == 0.0 ? sub : gen::clamp(sub + mds, 0.0, 1.0)) * 0.8;
          m_fm = m_v4_e1 * (eg1 + mde) * (1.0 - velf + velf * m_v4_vel) * 7.0 + m_lfo * m_lcv * 3.0 + (m_v4_pn - 60.0) / 12.0 * kbd + m_mz * mwcut * 4.0 + (m_sm == 1.0 ? m_vy * 4.186 : 0.0);
          m_fc = gen::clamp(m_cutB * 1.0180 * std::pow(2.0, m_fm + m_mdc * 9.966), 18.0, m_sr * 0.42);
          m_rv = gen::clamp(res + mdr, 0.0, 1.0);
          m_kkv = mdr == 0.0 ? m_kk : m_rv * m_rv * 4.3;
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v4_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v4_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v4_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v4_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_osc * 0.5) + m_lSg) / (1.0 + (m_kkv) * m_lG4);
        m_lu = std::tanh((m_osc * 0.5) - (m_kkv) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v4_f_s1 = 2.0 * m_ly1 - m_v4_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v4_f_s2 = 2.0 * m_ly2 - m_v4_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v4_f_s3 = 2.0 * m_ly3 - m_v4_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v4_f_s4 = 2.0 * m_ly4 - m_v4_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kkv) * 0.65);
          m_ampm = m_v4_e2 * (1.0 - vela + vela * m_v4_vel) * (1.0 - m_lav * 0.5 * (1.0 - m_lfo)) * gen::clamp(std::pow(2.0, (m_v4_pn - 60.0) / 24.0 * kbda), 0.1, 4.0);
          m_sv = m_flt * m_ampm * m_ug * (mdv == 0.0 ? 1.0 : gen::clamp(1.0 + mdv, 0.0, 2.0));
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.0) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 - mdn, 0.0, 1.0));
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.17) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 + mdn, 0.0, 1.0));
          m_me = gen::max(m_me, m_v4_e2);
          m_mask = m_mask + 16.0;
        }
        if (t5 != m_v5_lt) { m_v5_lt = t5; m_v5_s1 = 1.0; m_v5_s2 = 1.0; m_v5_vel = g5; m_v5_s3 = 1.0; m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_v5_rn = m_mrs / 2147483648.0 - 1.0; }
        if (g5 <= 0.0 && m_v5_s2 > 0.0 && m_v5_s2 < 3.0) { m_v5_s1 = 3.0; m_v5_s2 = 3.0; m_v5_s3 = 3.0; }
        if (m_v5_s3 == 1.0) { m_v5_e3 = m_v5_e3 + 1.0 / (m_sr * m_e3A); if (m_v5_e3 >= 1.0) { m_v5_e3 = 1.0; m_v5_s3 = 2.0; } }
        else if (m_v5_s3 == 2.0) { m_v5_e3 = m_v5_e3 + (e3s - m_v5_e3) * m_e3D; }
        else if (m_v5_s3 == 3.0) { m_v5_e3 = m_v5_e3 - m_v5_e3 * m_e3R; }
        if (m_v5_s1 == 1.0) { m_v5_e1 = m_v5_e1 + 1.0 / (m_sr * m_fA); if (m_v5_e1 >= 1.0) { m_v5_e1 = 1.0; m_v5_s1 = 2.0; } }
        else if (m_v5_s1 == 2.0) { m_v5_e1 = m_v5_e1 + (fs - m_v5_e1) * m_fD; }
        else if (m_v5_s1 == 3.0) { m_v5_e1 = m_v5_e1 - m_v5_e1 * m_fR; }
        if (m_v5_s2 == 1.0) { m_v5_e2 = m_v5_e2 + 1.0 / (m_sr * m_aA); if (m_v5_e2 >= 1.0) { m_v5_e2 = 1.0; m_v5_s2 = 2.0; } }
        else if (m_v5_s2 == 2.0) { m_v5_e2 = m_v5_e2 + (asus - m_v5_e2) * m_aD; }
        else if (m_v5_s2 == 3.0) { m_v5_e2 = m_v5_e2 - m_v5_e2 * m_aR; if (m_v5_e2 < 0.0002) { m_v5_e2 = 0.0; m_v5_s2 = 0.0; } }
        if (m_v5_s2 > 0.0) {
          m_v5_bs = m_v5_bs + (eb5 - m_v5_bs) * m_ek;
          m_v5_ys = m_v5_ys + (es5 - m_v5_ys) * m_ek;
          m_v5_zs = m_v5_zs + (ep5 - m_v5_zs) * m_ek;
          m_ymxn = gen::max(m_ymxn, m_v5_ys);
          m_vy = m_v5_ys;
          m_mz = mw + at + m_v5_zs;
          m_vo = gen::min(1.0, lfoosc + (m_sm == 2.0 ? m_vy * 0.28 : 0.0));
          m_vibv = (m_vo * m_vo + m_mz * mwosc * 0.35) * 12.0 * m_lfo;
          m_pwmv = m_lfo * gen::min(1.0, lfopwm + (m_sm == 4.0 ? m_vy * 0.8 : 0.0)) * 0.45;
          m_lcv = gen::min(1.0, lfocut + (m_sm == 5.0 ? m_vy * 0.6 : 0.0));
          m_lav = gen::min(1.0, lfoamp + (m_sm == 3.0 ? m_vy * 0.7 : 0.0));
          m_v5_pn = m_v5_pn + (n5 + detune * detune * 0.6 * 0.2 - m_v5_pn) * m_cg;
          m_v5_dp = gen::wrap(m_v5_dp + 0.185 / m_sr, 0.0, 1.0);
          m_pn = m_v5_pn + m_bs + m_v5_bs + m_vibv + std::sin(gen::kTwoPi * m_v5_dp) * 0.045 + std::sin(gen::kTwoPi * m_v5_dp * 2.7) * 0.02;
          m_mdc = 0.0; mdr = 0.0; mdp = 0.0; mdw = 0.0; mds = 0.0; mdv = 0.0; mdn = 0.0; mde = 0.0;
          if (m1d > 0.5 && m1s > 0.5) { mx = (m1s == 1.0 ? m_lfo : (m1s == 2.0 ? m_lfo2 : (m1s == 3.0 ? m_v5_e1 : (m1s == 4.0 ? m_v5_e2 : (m1s == 5.0 ? m_v5_e3 : (m1s == 6.0 ? m_v5_vel : (m1s == 7.0 ? mw : (m1s == 8.0 ? at + m_v5_zs : (m1s == 9.0 ? gen::clamp((m_v5_pn - 60.0) / 48.0, -1.0, 1.0) : (m1s == 10.0 ? m_v5_rn : 0.0)))))))))) * m1a; m_mdc = m_mdc + (m1d == 1.0 ? mx : 0.0); mdr = mdr + (m1d == 2.0 ? mx : 0.0); mdp = mdp + (m1d == 3.0 ? mx : 0.0); mdw = mdw + (m1d == 4.0 ? mx : 0.0); mds = mds + (m1d == 5.0 ? mx : 0.0); mdv = mdv + (m1d == 6.0 ? mx : 0.0); mdn = mdn + (m1d == 7.0 ? mx : 0.0); mde = mde + (m1d == 8.0 ? mx : 0.0); }
          if (m2d > 0.5 && m2s > 0.5) { mx = (m2s == 1.0 ? m_lfo : (m2s == 2.0 ? m_lfo2 : (m2s == 3.0 ? m_v5_e1 : (m2s == 4.0 ? m_v5_e2 : (m2s == 5.0 ? m_v5_e3 : (m2s == 6.0 ? m_v5_vel : (m2s == 7.0 ? mw : (m2s == 8.0 ? at + m_v5_zs : (m2s == 9.0 ? gen::clamp((m_v5_pn - 60.0) / 48.0, -1.0, 1.0) : (m2s == 10.0 ? m_v5_rn : 0.0)))))))))) * m2a; m_mdc = m_mdc + (m2d == 1.0 ? mx : 0.0); mdr = mdr + (m2d == 2.0 ? mx : 0.0); mdp = mdp + (m2d == 3.0 ? mx : 0.0); mdw = mdw + (m2d == 4.0 ? mx : 0.0); mds = mds + (m2d == 5.0 ? mx : 0.0); mdv = mdv + (m2d == 6.0 ? mx : 0.0); mdn = mdn + (m2d == 7.0 ? mx : 0.0); mde = mde + (m2d == 8.0 ? mx : 0.0); }
          if (m3d > 0.5 && m3s > 0.5) { mx = (m3s == 1.0 ? m_lfo : (m3s == 2.0 ? m_lfo2 : (m3s == 3.0 ? m_v5_e1 : (m3s == 4.0 ? m_v5_e2 : (m3s == 5.0 ? m_v5_e3 : (m3s == 6.0 ? m_v5_vel : (m3s == 7.0 ? mw : (m3s == 8.0 ? at + m_v5_zs : (m3s == 9.0 ? gen::clamp((m_v5_pn - 60.0) / 48.0, -1.0, 1.0) : (m3s == 10.0 ? m_v5_rn : 0.0)))))))))) * m3a; m_mdc = m_mdc + (m3d == 1.0 ? mx : 0.0); mdr = mdr + (m3d == 2.0 ? mx : 0.0); mdp = mdp + (m3d == 3.0 ? mx : 0.0); mdw = mdw + (m3d == 4.0 ? mx : 0.0); mds = mds + (m3d == 5.0 ? mx : 0.0); mdv = mdv + (m3d == 6.0 ? mx : 0.0); mdn = mdn + (m3d == 7.0 ? mx : 0.0); mde = mde + (m3d == 8.0 ? mx : 0.0); }
          if (m4d > 0.5 && m4s > 0.5) { mx = (m4s == 1.0 ? m_lfo : (m4s == 2.0 ? m_lfo2 : (m4s == 3.0 ? m_v5_e1 : (m4s == 4.0 ? m_v5_e2 : (m4s == 5.0 ? m_v5_e3 : (m4s == 6.0 ? m_v5_vel : (m4s == 7.0 ? mw : (m4s == 8.0 ? at + m_v5_zs : (m4s == 9.0 ? gen::clamp((m_v5_pn - 60.0) / 48.0, -1.0, 1.0) : (m4s == 10.0 ? m_v5_rn : 0.0)))))))))) * m4a; m_mdc = m_mdc + (m4d == 1.0 ? mx : 0.0); mdr = mdr + (m4d == 2.0 ? mx : 0.0); mdp = mdp + (m4d == 3.0 ? mx : 0.0); mdw = mdw + (m4d == 4.0 ? mx : 0.0); mds = mds + (m4d == 5.0 ? mx : 0.0); mdv = mdv + (m4d == 6.0 ? mx : 0.0); mdn = mdn + (m4d == 7.0 ? mx : 0.0); mde = mde + (m4d == 8.0 ? mx : 0.0); }
          if (m5d > 0.5 && m5s > 0.5) { mx = (m5s == 1.0 ? m_lfo : (m5s == 2.0 ? m_lfo2 : (m5s == 3.0 ? m_v5_e1 : (m5s == 4.0 ? m_v5_e2 : (m5s == 5.0 ? m_v5_e3 : (m5s == 6.0 ? m_v5_vel : (m5s == 7.0 ? mw : (m5s == 8.0 ? at + m_v5_zs : (m5s == 9.0 ? gen::clamp((m_v5_pn - 60.0) / 48.0, -1.0, 1.0) : (m5s == 10.0 ? m_v5_rn : 0.0)))))))))) * m5a; m_mdc = m_mdc + (m5d == 1.0 ? mx : 0.0); mdr = mdr + (m5d == 2.0 ? mx : 0.0); mdp = mdp + (m5d == 3.0 ? mx : 0.0); mdw = mdw + (m5d == 4.0 ? mx : 0.0); mds = mds + (m5d == 5.0 ? mx : 0.0); mdv = mdv + (m5d == 6.0 ? mx : 0.0); mdn = mdn + (m5d == 7.0 ? mx : 0.0); mde = mde + (m5d == 8.0 ? mx : 0.0); }
          if (m6d > 0.5 && m6s > 0.5) { mx = (m6s == 1.0 ? m_lfo : (m6s == 2.0 ? m_lfo2 : (m6s == 3.0 ? m_v5_e1 : (m6s == 4.0 ? m_v5_e2 : (m6s == 5.0 ? m_v5_e3 : (m6s == 6.0 ? m_v5_vel : (m6s == 7.0 ? mw : (m6s == 8.0 ? at + m_v5_zs : (m6s == 9.0 ? gen::clamp((m_v5_pn - 60.0) / 48.0, -1.0, 1.0) : (m6s == 10.0 ? m_v5_rn : 0.0)))))))))) * m6a; m_mdc = m_mdc + (m6d == 1.0 ? mx : 0.0); mdr = mdr + (m6d == 2.0 ? mx : 0.0); mdp = mdp + (m6d == 3.0 ? mx : 0.0); mdw = mdw + (m6d == 4.0 ? mx : 0.0); mds = mds + (m6d == 5.0 ? mx : 0.0); mdv = mdv + (m6d == 6.0 ? mx : 0.0); mdn = mdn + (m6d == 7.0 ? mx : 0.0); mde = mde + (m6d == 8.0 ? mx : 0.0); }
          if (m7d > 0.5 && m7s > 0.5) { mx = (m7s == 1.0 ? m_lfo : (m7s == 2.0 ? m_lfo2 : (m7s == 3.0 ? m_v5_e1 : (m7s == 4.0 ? m_v5_e2 : (m7s == 5.0 ? m_v5_e3 : (m7s == 6.0 ? m_v5_vel : (m7s == 7.0 ? mw : (m7s == 8.0 ? at + m_v5_zs : (m7s == 9.0 ? gen::clamp((m_v5_pn - 60.0) / 48.0, -1.0, 1.0) : (m7s == 10.0 ? m_v5_rn : 0.0)))))))))) * m7a; m_mdc = m_mdc + (m7d == 1.0 ? mx : 0.0); mdr = mdr + (m7d == 2.0 ? mx : 0.0); mdp = mdp + (m7d == 3.0 ? mx : 0.0); mdw = mdw + (m7d == 4.0 ? mx : 0.0); mds = mds + (m7d == 5.0 ? mx : 0.0); mdv = mdv + (m7d == 6.0 ? mx : 0.0); mdn = mdn + (m7d == 7.0 ? mx : 0.0); mde = mde + (m7d == 8.0 ? mx : 0.0); }
          if (m8d > 0.5 && m8s > 0.5) { mx = (m8s == 1.0 ? m_lfo : (m8s == 2.0 ? m_lfo2 : (m8s == 3.0 ? m_v5_e1 : (m8s == 4.0 ? m_v5_e2 : (m8s == 5.0 ? m_v5_e3 : (m8s == 6.0 ? m_v5_vel : (m8s == 7.0 ? mw : (m8s == 8.0 ? at + m_v5_zs : (m8s == 9.0 ? gen::clamp((m_v5_pn - 60.0) / 48.0, -1.0, 1.0) : (m8s == 10.0 ? m_v5_rn : 0.0)))))))))) * m8a; m_mdc = m_mdc + (m8d == 1.0 ? mx : 0.0); mdr = mdr + (m8d == 2.0 ? mx : 0.0); mdp = mdp + (m8d == 3.0 ? mx : 0.0); mdw = mdw + (m8d == 4.0 ? mx : 0.0); mds = mds + (m8d == 5.0 ? mx : 0.0); mdv = mdv + (m8d == 6.0 ? mx : 0.0); mdn = mdn + (m8d == 7.0 ? mx : 0.0); mde = mde + (m8d == 8.0 ? mx : 0.0); }
          m_pn = m_pn + mdp * 24.0;
          m_fq = gen::clamp(440.0 * std::pow(2.0, (m_pn - 69.0) / 12.0), 4.0, m_sr * 0.45);
          m_dt = m_fq / m_sr;
          m_v5_ph = m_v5_ph + m_dt;
          if (m_v5_ph >= 1.0) { m_v5_ph = m_v5_ph - 1.0; }
          m_v5_p2 = m_v5_p2 + m_dt * 0.5;
          if (m_v5_p2 >= 1.0) { m_v5_p2 = m_v5_p2 - 1.0; }
          m_q0 = m_v5_ph;
        m_b0 = m_q0 < m_dt ? (m_q0 / m_dt) * 2.0 - (m_q0 / m_dt) * (m_q0 / m_dt) - 1.0 : (m_q0 > 1.0 - m_dt ? ((m_q0 - 1.0) / m_dt) * ((m_q0 - 1.0) / m_dt) + ((m_q0 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_saw = 2.0 * m_q0 - 1.0 - m_b0;
          m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_pwmv + mdw * 0.48, 0.02, 0.98);
          m_q1 = m_q0 + 1.0 - m_pwv;
          m_q1 = m_q1 - std::floor(m_q1);
        m_b1 = m_q1 < m_dt ? (m_q1 / m_dt) * 2.0 - (m_q1 / m_dt) * (m_q1 / m_dt) - 1.0 : (m_q1 > 1.0 - m_dt ? ((m_q1 - 1.0) / m_dt) * ((m_q1 - 1.0) / m_dt) + ((m_q1 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_pul = (m_q0 < m_pwv ? 1.0 : -1.0) + m_b0 - m_b1;
          m_q2 = m_v5_p2;
          m_dt2 = m_dt * 0.5;
        m_b2 = m_q2 < m_dt2 ? (m_q2 / m_dt2) * 2.0 - (m_q2 / m_dt2) * (m_q2 / m_dt2) - 1.0 : (m_q2 > 1.0 - m_dt2 ? ((m_q2 - 1.0) / m_dt2) * ((m_q2 - 1.0) / m_dt2) + ((m_q2 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_q3 = m_q2 + 0.5;
          m_q3 = m_q3 - std::floor(m_q3);
        m_b3 = m_q3 < m_dt2 ? (m_q3 / m_dt2) * 2.0 - (m_q3 / m_dt2) * (m_q3 / m_dt2) - 1.0 : (m_q3 > 1.0 - m_dt2 ? ((m_q3 - 1.0) / m_dt2) * ((m_q3 - 1.0) / m_dt2) + ((m_q3 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_sq = (m_q2 < 0.5 ? 1.0 : -1.0) + m_b2 - m_b3;
          m_osc = (vform < 0.5 ? m_saw : (vform < 1.5 ? m_pul : (m_saw + m_pul) * 0.62)) + m_sq * (mds == 0.0 ? sub : gen::clamp(sub + mds, 0.0, 1.0)) * 0.8;
          m_fm = m_v5_e1 * (eg1 + mde) * (1.0 - velf + velf * m_v5_vel) * 7.0 + m_lfo * m_lcv * 3.0 + (m_v5_pn - 60.0) / 12.0 * kbd + m_mz * mwcut * 4.0 + (m_sm == 1.0 ? m_vy * 4.186 : 0.0);
          m_fc = gen::clamp(m_cutB * 1.0300 * std::pow(2.0, m_fm + m_mdc * 9.966), 18.0, m_sr * 0.42);
          m_rv = gen::clamp(res + mdr, 0.0, 1.0);
          m_kkv = mdr == 0.0 ? m_kk : m_rv * m_rv * 4.3;
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v5_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v5_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v5_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v5_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_osc * 0.5) + m_lSg) / (1.0 + (m_kkv) * m_lG4);
        m_lu = std::tanh((m_osc * 0.5) - (m_kkv) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v5_f_s1 = 2.0 * m_ly1 - m_v5_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v5_f_s2 = 2.0 * m_ly2 - m_v5_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v5_f_s3 = 2.0 * m_ly3 - m_v5_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v5_f_s4 = 2.0 * m_ly4 - m_v5_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kkv) * 0.65);
          m_ampm = m_v5_e2 * (1.0 - vela + vela * m_v5_vel) * (1.0 - m_lav * 0.5 * (1.0 - m_lfo)) * gen::clamp(std::pow(2.0, (m_v5_pn - 60.0) / 24.0 * kbda), 0.1, 4.0);
          m_sv = m_flt * m_ampm * m_ug * (mdv == 0.0 ? 1.0 : gen::clamp(1.0 + mdv, 0.0, 2.0));
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.17) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 - mdn, 0.0, 1.0));
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.0) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 + mdn, 0.0, 1.0));
          m_me = gen::max(m_me, m_v5_e2);
          m_mask = m_mask + 32.0;
        }
        if (t6 != m_v6_lt) { m_v6_lt = t6; m_v6_s1 = 1.0; m_v6_s2 = 1.0; m_v6_vel = g6; m_v6_s3 = 1.0; m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_v6_rn = m_mrs / 2147483648.0 - 1.0; }
        if (g6 <= 0.0 && m_v6_s2 > 0.0 && m_v6_s2 < 3.0) { m_v6_s1 = 3.0; m_v6_s2 = 3.0; m_v6_s3 = 3.0; }
        if (m_v6_s3 == 1.0) { m_v6_e3 = m_v6_e3 + 1.0 / (m_sr * m_e3A); if (m_v6_e3 >= 1.0) { m_v6_e3 = 1.0; m_v6_s3 = 2.0; } }
        else if (m_v6_s3 == 2.0) { m_v6_e3 = m_v6_e3 + (e3s - m_v6_e3) * m_e3D; }
        else if (m_v6_s3 == 3.0) { m_v6_e3 = m_v6_e3 - m_v6_e3 * m_e3R; }
        if (m_v6_s1 == 1.0) { m_v6_e1 = m_v6_e1 + 1.0 / (m_sr * m_fA); if (m_v6_e1 >= 1.0) { m_v6_e1 = 1.0; m_v6_s1 = 2.0; } }
        else if (m_v6_s1 == 2.0) { m_v6_e1 = m_v6_e1 + (fs - m_v6_e1) * m_fD; }
        else if (m_v6_s1 == 3.0) { m_v6_e1 = m_v6_e1 - m_v6_e1 * m_fR; }
        if (m_v6_s2 == 1.0) { m_v6_e2 = m_v6_e2 + 1.0 / (m_sr * m_aA); if (m_v6_e2 >= 1.0) { m_v6_e2 = 1.0; m_v6_s2 = 2.0; } }
        else if (m_v6_s2 == 2.0) { m_v6_e2 = m_v6_e2 + (asus - m_v6_e2) * m_aD; }
        else if (m_v6_s2 == 3.0) { m_v6_e2 = m_v6_e2 - m_v6_e2 * m_aR; if (m_v6_e2 < 0.0002) { m_v6_e2 = 0.0; m_v6_s2 = 0.0; } }
        if (m_v6_s2 > 0.0) {
          m_v6_bs = m_v6_bs + (eb6 - m_v6_bs) * m_ek;
          m_v6_ys = m_v6_ys + (es6 - m_v6_ys) * m_ek;
          m_v6_zs = m_v6_zs + (ep6 - m_v6_zs) * m_ek;
          m_ymxn = gen::max(m_ymxn, m_v6_ys);
          m_vy = m_v6_ys;
          m_mz = mw + at + m_v6_zs;
          m_vo = gen::min(1.0, lfoosc + (m_sm == 2.0 ? m_vy * 0.28 : 0.0));
          m_vibv = (m_vo * m_vo + m_mz * mwosc * 0.35) * 12.0 * m_lfo;
          m_pwmv = m_lfo * gen::min(1.0, lfopwm + (m_sm == 4.0 ? m_vy * 0.8 : 0.0)) * 0.45;
          m_lcv = gen::min(1.0, lfocut + (m_sm == 5.0 ? m_vy * 0.6 : 0.0));
          m_lav = gen::min(1.0, lfoamp + (m_sm == 3.0 ? m_vy * 0.7 : 0.0));
          m_v6_pn = m_v6_pn + (n6 + detune * detune * 0.6 * -0.8 - m_v6_pn) * m_cg;
          m_v6_dp = gen::wrap(m_v6_dp + 0.208 / m_sr, 0.0, 1.0);
          m_pn = m_v6_pn + m_bs + m_v6_bs + m_vibv + std::sin(gen::kTwoPi * m_v6_dp) * 0.045 + std::sin(gen::kTwoPi * m_v6_dp * 2.7) * 0.02;
          m_mdc = 0.0; mdr = 0.0; mdp = 0.0; mdw = 0.0; mds = 0.0; mdv = 0.0; mdn = 0.0; mde = 0.0;
          if (m1d > 0.5 && m1s > 0.5) { mx = (m1s == 1.0 ? m_lfo : (m1s == 2.0 ? m_lfo2 : (m1s == 3.0 ? m_v6_e1 : (m1s == 4.0 ? m_v6_e2 : (m1s == 5.0 ? m_v6_e3 : (m1s == 6.0 ? m_v6_vel : (m1s == 7.0 ? mw : (m1s == 8.0 ? at + m_v6_zs : (m1s == 9.0 ? gen::clamp((m_v6_pn - 60.0) / 48.0, -1.0, 1.0) : (m1s == 10.0 ? m_v6_rn : 0.0)))))))))) * m1a; m_mdc = m_mdc + (m1d == 1.0 ? mx : 0.0); mdr = mdr + (m1d == 2.0 ? mx : 0.0); mdp = mdp + (m1d == 3.0 ? mx : 0.0); mdw = mdw + (m1d == 4.0 ? mx : 0.0); mds = mds + (m1d == 5.0 ? mx : 0.0); mdv = mdv + (m1d == 6.0 ? mx : 0.0); mdn = mdn + (m1d == 7.0 ? mx : 0.0); mde = mde + (m1d == 8.0 ? mx : 0.0); }
          if (m2d > 0.5 && m2s > 0.5) { mx = (m2s == 1.0 ? m_lfo : (m2s == 2.0 ? m_lfo2 : (m2s == 3.0 ? m_v6_e1 : (m2s == 4.0 ? m_v6_e2 : (m2s == 5.0 ? m_v6_e3 : (m2s == 6.0 ? m_v6_vel : (m2s == 7.0 ? mw : (m2s == 8.0 ? at + m_v6_zs : (m2s == 9.0 ? gen::clamp((m_v6_pn - 60.0) / 48.0, -1.0, 1.0) : (m2s == 10.0 ? m_v6_rn : 0.0)))))))))) * m2a; m_mdc = m_mdc + (m2d == 1.0 ? mx : 0.0); mdr = mdr + (m2d == 2.0 ? mx : 0.0); mdp = mdp + (m2d == 3.0 ? mx : 0.0); mdw = mdw + (m2d == 4.0 ? mx : 0.0); mds = mds + (m2d == 5.0 ? mx : 0.0); mdv = mdv + (m2d == 6.0 ? mx : 0.0); mdn = mdn + (m2d == 7.0 ? mx : 0.0); mde = mde + (m2d == 8.0 ? mx : 0.0); }
          if (m3d > 0.5 && m3s > 0.5) { mx = (m3s == 1.0 ? m_lfo : (m3s == 2.0 ? m_lfo2 : (m3s == 3.0 ? m_v6_e1 : (m3s == 4.0 ? m_v6_e2 : (m3s == 5.0 ? m_v6_e3 : (m3s == 6.0 ? m_v6_vel : (m3s == 7.0 ? mw : (m3s == 8.0 ? at + m_v6_zs : (m3s == 9.0 ? gen::clamp((m_v6_pn - 60.0) / 48.0, -1.0, 1.0) : (m3s == 10.0 ? m_v6_rn : 0.0)))))))))) * m3a; m_mdc = m_mdc + (m3d == 1.0 ? mx : 0.0); mdr = mdr + (m3d == 2.0 ? mx : 0.0); mdp = mdp + (m3d == 3.0 ? mx : 0.0); mdw = mdw + (m3d == 4.0 ? mx : 0.0); mds = mds + (m3d == 5.0 ? mx : 0.0); mdv = mdv + (m3d == 6.0 ? mx : 0.0); mdn = mdn + (m3d == 7.0 ? mx : 0.0); mde = mde + (m3d == 8.0 ? mx : 0.0); }
          if (m4d > 0.5 && m4s > 0.5) { mx = (m4s == 1.0 ? m_lfo : (m4s == 2.0 ? m_lfo2 : (m4s == 3.0 ? m_v6_e1 : (m4s == 4.0 ? m_v6_e2 : (m4s == 5.0 ? m_v6_e3 : (m4s == 6.0 ? m_v6_vel : (m4s == 7.0 ? mw : (m4s == 8.0 ? at + m_v6_zs : (m4s == 9.0 ? gen::clamp((m_v6_pn - 60.0) / 48.0, -1.0, 1.0) : (m4s == 10.0 ? m_v6_rn : 0.0)))))))))) * m4a; m_mdc = m_mdc + (m4d == 1.0 ? mx : 0.0); mdr = mdr + (m4d == 2.0 ? mx : 0.0); mdp = mdp + (m4d == 3.0 ? mx : 0.0); mdw = mdw + (m4d == 4.0 ? mx : 0.0); mds = mds + (m4d == 5.0 ? mx : 0.0); mdv = mdv + (m4d == 6.0 ? mx : 0.0); mdn = mdn + (m4d == 7.0 ? mx : 0.0); mde = mde + (m4d == 8.0 ? mx : 0.0); }
          if (m5d > 0.5 && m5s > 0.5) { mx = (m5s == 1.0 ? m_lfo : (m5s == 2.0 ? m_lfo2 : (m5s == 3.0 ? m_v6_e1 : (m5s == 4.0 ? m_v6_e2 : (m5s == 5.0 ? m_v6_e3 : (m5s == 6.0 ? m_v6_vel : (m5s == 7.0 ? mw : (m5s == 8.0 ? at + m_v6_zs : (m5s == 9.0 ? gen::clamp((m_v6_pn - 60.0) / 48.0, -1.0, 1.0) : (m5s == 10.0 ? m_v6_rn : 0.0)))))))))) * m5a; m_mdc = m_mdc + (m5d == 1.0 ? mx : 0.0); mdr = mdr + (m5d == 2.0 ? mx : 0.0); mdp = mdp + (m5d == 3.0 ? mx : 0.0); mdw = mdw + (m5d == 4.0 ? mx : 0.0); mds = mds + (m5d == 5.0 ? mx : 0.0); mdv = mdv + (m5d == 6.0 ? mx : 0.0); mdn = mdn + (m5d == 7.0 ? mx : 0.0); mde = mde + (m5d == 8.0 ? mx : 0.0); }
          if (m6d > 0.5 && m6s > 0.5) { mx = (m6s == 1.0 ? m_lfo : (m6s == 2.0 ? m_lfo2 : (m6s == 3.0 ? m_v6_e1 : (m6s == 4.0 ? m_v6_e2 : (m6s == 5.0 ? m_v6_e3 : (m6s == 6.0 ? m_v6_vel : (m6s == 7.0 ? mw : (m6s == 8.0 ? at + m_v6_zs : (m6s == 9.0 ? gen::clamp((m_v6_pn - 60.0) / 48.0, -1.0, 1.0) : (m6s == 10.0 ? m_v6_rn : 0.0)))))))))) * m6a; m_mdc = m_mdc + (m6d == 1.0 ? mx : 0.0); mdr = mdr + (m6d == 2.0 ? mx : 0.0); mdp = mdp + (m6d == 3.0 ? mx : 0.0); mdw = mdw + (m6d == 4.0 ? mx : 0.0); mds = mds + (m6d == 5.0 ? mx : 0.0); mdv = mdv + (m6d == 6.0 ? mx : 0.0); mdn = mdn + (m6d == 7.0 ? mx : 0.0); mde = mde + (m6d == 8.0 ? mx : 0.0); }
          if (m7d > 0.5 && m7s > 0.5) { mx = (m7s == 1.0 ? m_lfo : (m7s == 2.0 ? m_lfo2 : (m7s == 3.0 ? m_v6_e1 : (m7s == 4.0 ? m_v6_e2 : (m7s == 5.0 ? m_v6_e3 : (m7s == 6.0 ? m_v6_vel : (m7s == 7.0 ? mw : (m7s == 8.0 ? at + m_v6_zs : (m7s == 9.0 ? gen::clamp((m_v6_pn - 60.0) / 48.0, -1.0, 1.0) : (m7s == 10.0 ? m_v6_rn : 0.0)))))))))) * m7a; m_mdc = m_mdc + (m7d == 1.0 ? mx : 0.0); mdr = mdr + (m7d == 2.0 ? mx : 0.0); mdp = mdp + (m7d == 3.0 ? mx : 0.0); mdw = mdw + (m7d == 4.0 ? mx : 0.0); mds = mds + (m7d == 5.0 ? mx : 0.0); mdv = mdv + (m7d == 6.0 ? mx : 0.0); mdn = mdn + (m7d == 7.0 ? mx : 0.0); mde = mde + (m7d == 8.0 ? mx : 0.0); }
          if (m8d > 0.5 && m8s > 0.5) { mx = (m8s == 1.0 ? m_lfo : (m8s == 2.0 ? m_lfo2 : (m8s == 3.0 ? m_v6_e1 : (m8s == 4.0 ? m_v6_e2 : (m8s == 5.0 ? m_v6_e3 : (m8s == 6.0 ? m_v6_vel : (m8s == 7.0 ? mw : (m8s == 8.0 ? at + m_v6_zs : (m8s == 9.0 ? gen::clamp((m_v6_pn - 60.0) / 48.0, -1.0, 1.0) : (m8s == 10.0 ? m_v6_rn : 0.0)))))))))) * m8a; m_mdc = m_mdc + (m8d == 1.0 ? mx : 0.0); mdr = mdr + (m8d == 2.0 ? mx : 0.0); mdp = mdp + (m8d == 3.0 ? mx : 0.0); mdw = mdw + (m8d == 4.0 ? mx : 0.0); mds = mds + (m8d == 5.0 ? mx : 0.0); mdv = mdv + (m8d == 6.0 ? mx : 0.0); mdn = mdn + (m8d == 7.0 ? mx : 0.0); mde = mde + (m8d == 8.0 ? mx : 0.0); }
          m_pn = m_pn + mdp * 24.0;
          m_fq = gen::clamp(440.0 * std::pow(2.0, (m_pn - 69.0) / 12.0), 4.0, m_sr * 0.45);
          m_dt = m_fq / m_sr;
          m_v6_ph = m_v6_ph + m_dt;
          if (m_v6_ph >= 1.0) { m_v6_ph = m_v6_ph - 1.0; }
          m_v6_p2 = m_v6_p2 + m_dt * 0.5;
          if (m_v6_p2 >= 1.0) { m_v6_p2 = m_v6_p2 - 1.0; }
          m_q0 = m_v6_ph;
        m_b0 = m_q0 < m_dt ? (m_q0 / m_dt) * 2.0 - (m_q0 / m_dt) * (m_q0 / m_dt) - 1.0 : (m_q0 > 1.0 - m_dt ? ((m_q0 - 1.0) / m_dt) * ((m_q0 - 1.0) / m_dt) + ((m_q0 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_saw = 2.0 * m_q0 - 1.0 - m_b0;
          m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_pwmv + mdw * 0.48, 0.02, 0.98);
          m_q1 = m_q0 + 1.0 - m_pwv;
          m_q1 = m_q1 - std::floor(m_q1);
        m_b1 = m_q1 < m_dt ? (m_q1 / m_dt) * 2.0 - (m_q1 / m_dt) * (m_q1 / m_dt) - 1.0 : (m_q1 > 1.0 - m_dt ? ((m_q1 - 1.0) / m_dt) * ((m_q1 - 1.0) / m_dt) + ((m_q1 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_pul = (m_q0 < m_pwv ? 1.0 : -1.0) + m_b0 - m_b1;
          m_q2 = m_v6_p2;
          m_dt2 = m_dt * 0.5;
        m_b2 = m_q2 < m_dt2 ? (m_q2 / m_dt2) * 2.0 - (m_q2 / m_dt2) * (m_q2 / m_dt2) - 1.0 : (m_q2 > 1.0 - m_dt2 ? ((m_q2 - 1.0) / m_dt2) * ((m_q2 - 1.0) / m_dt2) + ((m_q2 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_q3 = m_q2 + 0.5;
          m_q3 = m_q3 - std::floor(m_q3);
        m_b3 = m_q3 < m_dt2 ? (m_q3 / m_dt2) * 2.0 - (m_q3 / m_dt2) * (m_q3 / m_dt2) - 1.0 : (m_q3 > 1.0 - m_dt2 ? ((m_q3 - 1.0) / m_dt2) * ((m_q3 - 1.0) / m_dt2) + ((m_q3 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_sq = (m_q2 < 0.5 ? 1.0 : -1.0) + m_b2 - m_b3;
          m_osc = (vform < 0.5 ? m_saw : (vform < 1.5 ? m_pul : (m_saw + m_pul) * 0.62)) + m_sq * (mds == 0.0 ? sub : gen::clamp(sub + mds, 0.0, 1.0)) * 0.8;
          m_fm = m_v6_e1 * (eg1 + mde) * (1.0 - velf + velf * m_v6_vel) * 7.0 + m_lfo * m_lcv * 3.0 + (m_v6_pn - 60.0) / 12.0 * kbd + m_mz * mwcut * 4.0 + (m_sm == 1.0 ? m_vy * 4.186 : 0.0);
          m_fc = gen::clamp(m_cutB * 1.0420 * std::pow(2.0, m_fm + m_mdc * 9.966), 18.0, m_sr * 0.42);
          m_rv = gen::clamp(res + mdr, 0.0, 1.0);
          m_kkv = mdr == 0.0 ? m_kk : m_rv * m_rv * 4.3;
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v6_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v6_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v6_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v6_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_osc * 0.5) + m_lSg) / (1.0 + (m_kkv) * m_lG4);
        m_lu = std::tanh((m_osc * 0.5) - (m_kkv) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v6_f_s1 = 2.0 * m_ly1 - m_v6_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v6_f_s2 = 2.0 * m_ly2 - m_v6_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v6_f_s3 = 2.0 * m_ly3 - m_v6_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v6_f_s4 = 2.0 * m_ly4 - m_v6_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kkv) * 0.65);
          m_ampm = m_v6_e2 * (1.0 - vela + vela * m_v6_vel) * (1.0 - m_lav * 0.5 * (1.0 - m_lfo)) * gen::clamp(std::pow(2.0, (m_v6_pn - 60.0) / 24.0 * kbda), 0.1, 4.0);
          m_sv = m_flt * m_ampm * m_ug * (mdv == 0.0 ? 1.0 : gen::clamp(1.0 + mdv, 0.0, 2.0));
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.0) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 - mdn, 0.0, 1.0));
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.68) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 + mdn, 0.0, 1.0));
          m_me = gen::max(m_me, m_v6_e2);
          m_mask = m_mask + 64.0;
        }
        if (t7 != m_v7_lt) { m_v7_lt = t7; m_v7_s1 = 1.0; m_v7_s2 = 1.0; m_v7_vel = g7; m_v7_s3 = 1.0; m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_v7_rn = m_mrs / 2147483648.0 - 1.0; }
        if (g7 <= 0.0 && m_v7_s2 > 0.0 && m_v7_s2 < 3.0) { m_v7_s1 = 3.0; m_v7_s2 = 3.0; m_v7_s3 = 3.0; }
        if (m_v7_s3 == 1.0) { m_v7_e3 = m_v7_e3 + 1.0 / (m_sr * m_e3A); if (m_v7_e3 >= 1.0) { m_v7_e3 = 1.0; m_v7_s3 = 2.0; } }
        else if (m_v7_s3 == 2.0) { m_v7_e3 = m_v7_e3 + (e3s - m_v7_e3) * m_e3D; }
        else if (m_v7_s3 == 3.0) { m_v7_e3 = m_v7_e3 - m_v7_e3 * m_e3R; }
        if (m_v7_s1 == 1.0) { m_v7_e1 = m_v7_e1 + 1.0 / (m_sr * m_fA); if (m_v7_e1 >= 1.0) { m_v7_e1 = 1.0; m_v7_s1 = 2.0; } }
        else if (m_v7_s1 == 2.0) { m_v7_e1 = m_v7_e1 + (fs - m_v7_e1) * m_fD; }
        else if (m_v7_s1 == 3.0) { m_v7_e1 = m_v7_e1 - m_v7_e1 * m_fR; }
        if (m_v7_s2 == 1.0) { m_v7_e2 = m_v7_e2 + 1.0 / (m_sr * m_aA); if (m_v7_e2 >= 1.0) { m_v7_e2 = 1.0; m_v7_s2 = 2.0; } }
        else if (m_v7_s2 == 2.0) { m_v7_e2 = m_v7_e2 + (asus - m_v7_e2) * m_aD; }
        else if (m_v7_s2 == 3.0) { m_v7_e2 = m_v7_e2 - m_v7_e2 * m_aR; if (m_v7_e2 < 0.0002) { m_v7_e2 = 0.0; m_v7_s2 = 0.0; } }
        if (m_v7_s2 > 0.0) {
          m_v7_bs = m_v7_bs + (eb7 - m_v7_bs) * m_ek;
          m_v7_ys = m_v7_ys + (es7 - m_v7_ys) * m_ek;
          m_v7_zs = m_v7_zs + (ep7 - m_v7_zs) * m_ek;
          m_ymxn = gen::max(m_ymxn, m_v7_ys);
          m_vy = m_v7_ys;
          m_mz = mw + at + m_v7_zs;
          m_vo = gen::min(1.0, lfoosc + (m_sm == 2.0 ? m_vy * 0.28 : 0.0));
          m_vibv = (m_vo * m_vo + m_mz * mwosc * 0.35) * 12.0 * m_lfo;
          m_pwmv = m_lfo * gen::min(1.0, lfopwm + (m_sm == 4.0 ? m_vy * 0.8 : 0.0)) * 0.45;
          m_lcv = gen::min(1.0, lfocut + (m_sm == 5.0 ? m_vy * 0.6 : 0.0));
          m_lav = gen::min(1.0, lfoamp + (m_sm == 3.0 ? m_vy * 0.7 : 0.0));
          m_v7_pn = m_v7_pn + (n7 + detune * detune * 0.6 * 0.8 - m_v7_pn) * m_cg;
          m_v7_dp = gen::wrap(m_v7_dp + 0.231 / m_sr, 0.0, 1.0);
          m_pn = m_v7_pn + m_bs + m_v7_bs + m_vibv + std::sin(gen::kTwoPi * m_v7_dp) * 0.045 + std::sin(gen::kTwoPi * m_v7_dp * 2.7) * 0.02;
          m_mdc = 0.0; mdr = 0.0; mdp = 0.0; mdw = 0.0; mds = 0.0; mdv = 0.0; mdn = 0.0; mde = 0.0;
          if (m1d > 0.5 && m1s > 0.5) { mx = (m1s == 1.0 ? m_lfo : (m1s == 2.0 ? m_lfo2 : (m1s == 3.0 ? m_v7_e1 : (m1s == 4.0 ? m_v7_e2 : (m1s == 5.0 ? m_v7_e3 : (m1s == 6.0 ? m_v7_vel : (m1s == 7.0 ? mw : (m1s == 8.0 ? at + m_v7_zs : (m1s == 9.0 ? gen::clamp((m_v7_pn - 60.0) / 48.0, -1.0, 1.0) : (m1s == 10.0 ? m_v7_rn : 0.0)))))))))) * m1a; m_mdc = m_mdc + (m1d == 1.0 ? mx : 0.0); mdr = mdr + (m1d == 2.0 ? mx : 0.0); mdp = mdp + (m1d == 3.0 ? mx : 0.0); mdw = mdw + (m1d == 4.0 ? mx : 0.0); mds = mds + (m1d == 5.0 ? mx : 0.0); mdv = mdv + (m1d == 6.0 ? mx : 0.0); mdn = mdn + (m1d == 7.0 ? mx : 0.0); mde = mde + (m1d == 8.0 ? mx : 0.0); }
          if (m2d > 0.5 && m2s > 0.5) { mx = (m2s == 1.0 ? m_lfo : (m2s == 2.0 ? m_lfo2 : (m2s == 3.0 ? m_v7_e1 : (m2s == 4.0 ? m_v7_e2 : (m2s == 5.0 ? m_v7_e3 : (m2s == 6.0 ? m_v7_vel : (m2s == 7.0 ? mw : (m2s == 8.0 ? at + m_v7_zs : (m2s == 9.0 ? gen::clamp((m_v7_pn - 60.0) / 48.0, -1.0, 1.0) : (m2s == 10.0 ? m_v7_rn : 0.0)))))))))) * m2a; m_mdc = m_mdc + (m2d == 1.0 ? mx : 0.0); mdr = mdr + (m2d == 2.0 ? mx : 0.0); mdp = mdp + (m2d == 3.0 ? mx : 0.0); mdw = mdw + (m2d == 4.0 ? mx : 0.0); mds = mds + (m2d == 5.0 ? mx : 0.0); mdv = mdv + (m2d == 6.0 ? mx : 0.0); mdn = mdn + (m2d == 7.0 ? mx : 0.0); mde = mde + (m2d == 8.0 ? mx : 0.0); }
          if (m3d > 0.5 && m3s > 0.5) { mx = (m3s == 1.0 ? m_lfo : (m3s == 2.0 ? m_lfo2 : (m3s == 3.0 ? m_v7_e1 : (m3s == 4.0 ? m_v7_e2 : (m3s == 5.0 ? m_v7_e3 : (m3s == 6.0 ? m_v7_vel : (m3s == 7.0 ? mw : (m3s == 8.0 ? at + m_v7_zs : (m3s == 9.0 ? gen::clamp((m_v7_pn - 60.0) / 48.0, -1.0, 1.0) : (m3s == 10.0 ? m_v7_rn : 0.0)))))))))) * m3a; m_mdc = m_mdc + (m3d == 1.0 ? mx : 0.0); mdr = mdr + (m3d == 2.0 ? mx : 0.0); mdp = mdp + (m3d == 3.0 ? mx : 0.0); mdw = mdw + (m3d == 4.0 ? mx : 0.0); mds = mds + (m3d == 5.0 ? mx : 0.0); mdv = mdv + (m3d == 6.0 ? mx : 0.0); mdn = mdn + (m3d == 7.0 ? mx : 0.0); mde = mde + (m3d == 8.0 ? mx : 0.0); }
          if (m4d > 0.5 && m4s > 0.5) { mx = (m4s == 1.0 ? m_lfo : (m4s == 2.0 ? m_lfo2 : (m4s == 3.0 ? m_v7_e1 : (m4s == 4.0 ? m_v7_e2 : (m4s == 5.0 ? m_v7_e3 : (m4s == 6.0 ? m_v7_vel : (m4s == 7.0 ? mw : (m4s == 8.0 ? at + m_v7_zs : (m4s == 9.0 ? gen::clamp((m_v7_pn - 60.0) / 48.0, -1.0, 1.0) : (m4s == 10.0 ? m_v7_rn : 0.0)))))))))) * m4a; m_mdc = m_mdc + (m4d == 1.0 ? mx : 0.0); mdr = mdr + (m4d == 2.0 ? mx : 0.0); mdp = mdp + (m4d == 3.0 ? mx : 0.0); mdw = mdw + (m4d == 4.0 ? mx : 0.0); mds = mds + (m4d == 5.0 ? mx : 0.0); mdv = mdv + (m4d == 6.0 ? mx : 0.0); mdn = mdn + (m4d == 7.0 ? mx : 0.0); mde = mde + (m4d == 8.0 ? mx : 0.0); }
          if (m5d > 0.5 && m5s > 0.5) { mx = (m5s == 1.0 ? m_lfo : (m5s == 2.0 ? m_lfo2 : (m5s == 3.0 ? m_v7_e1 : (m5s == 4.0 ? m_v7_e2 : (m5s == 5.0 ? m_v7_e3 : (m5s == 6.0 ? m_v7_vel : (m5s == 7.0 ? mw : (m5s == 8.0 ? at + m_v7_zs : (m5s == 9.0 ? gen::clamp((m_v7_pn - 60.0) / 48.0, -1.0, 1.0) : (m5s == 10.0 ? m_v7_rn : 0.0)))))))))) * m5a; m_mdc = m_mdc + (m5d == 1.0 ? mx : 0.0); mdr = mdr + (m5d == 2.0 ? mx : 0.0); mdp = mdp + (m5d == 3.0 ? mx : 0.0); mdw = mdw + (m5d == 4.0 ? mx : 0.0); mds = mds + (m5d == 5.0 ? mx : 0.0); mdv = mdv + (m5d == 6.0 ? mx : 0.0); mdn = mdn + (m5d == 7.0 ? mx : 0.0); mde = mde + (m5d == 8.0 ? mx : 0.0); }
          if (m6d > 0.5 && m6s > 0.5) { mx = (m6s == 1.0 ? m_lfo : (m6s == 2.0 ? m_lfo2 : (m6s == 3.0 ? m_v7_e1 : (m6s == 4.0 ? m_v7_e2 : (m6s == 5.0 ? m_v7_e3 : (m6s == 6.0 ? m_v7_vel : (m6s == 7.0 ? mw : (m6s == 8.0 ? at + m_v7_zs : (m6s == 9.0 ? gen::clamp((m_v7_pn - 60.0) / 48.0, -1.0, 1.0) : (m6s == 10.0 ? m_v7_rn : 0.0)))))))))) * m6a; m_mdc = m_mdc + (m6d == 1.0 ? mx : 0.0); mdr = mdr + (m6d == 2.0 ? mx : 0.0); mdp = mdp + (m6d == 3.0 ? mx : 0.0); mdw = mdw + (m6d == 4.0 ? mx : 0.0); mds = mds + (m6d == 5.0 ? mx : 0.0); mdv = mdv + (m6d == 6.0 ? mx : 0.0); mdn = mdn + (m6d == 7.0 ? mx : 0.0); mde = mde + (m6d == 8.0 ? mx : 0.0); }
          if (m7d > 0.5 && m7s > 0.5) { mx = (m7s == 1.0 ? m_lfo : (m7s == 2.0 ? m_lfo2 : (m7s == 3.0 ? m_v7_e1 : (m7s == 4.0 ? m_v7_e2 : (m7s == 5.0 ? m_v7_e3 : (m7s == 6.0 ? m_v7_vel : (m7s == 7.0 ? mw : (m7s == 8.0 ? at + m_v7_zs : (m7s == 9.0 ? gen::clamp((m_v7_pn - 60.0) / 48.0, -1.0, 1.0) : (m7s == 10.0 ? m_v7_rn : 0.0)))))))))) * m7a; m_mdc = m_mdc + (m7d == 1.0 ? mx : 0.0); mdr = mdr + (m7d == 2.0 ? mx : 0.0); mdp = mdp + (m7d == 3.0 ? mx : 0.0); mdw = mdw + (m7d == 4.0 ? mx : 0.0); mds = mds + (m7d == 5.0 ? mx : 0.0); mdv = mdv + (m7d == 6.0 ? mx : 0.0); mdn = mdn + (m7d == 7.0 ? mx : 0.0); mde = mde + (m7d == 8.0 ? mx : 0.0); }
          if (m8d > 0.5 && m8s > 0.5) { mx = (m8s == 1.0 ? m_lfo : (m8s == 2.0 ? m_lfo2 : (m8s == 3.0 ? m_v7_e1 : (m8s == 4.0 ? m_v7_e2 : (m8s == 5.0 ? m_v7_e3 : (m8s == 6.0 ? m_v7_vel : (m8s == 7.0 ? mw : (m8s == 8.0 ? at + m_v7_zs : (m8s == 9.0 ? gen::clamp((m_v7_pn - 60.0) / 48.0, -1.0, 1.0) : (m8s == 10.0 ? m_v7_rn : 0.0)))))))))) * m8a; m_mdc = m_mdc + (m8d == 1.0 ? mx : 0.0); mdr = mdr + (m8d == 2.0 ? mx : 0.0); mdp = mdp + (m8d == 3.0 ? mx : 0.0); mdw = mdw + (m8d == 4.0 ? mx : 0.0); mds = mds + (m8d == 5.0 ? mx : 0.0); mdv = mdv + (m8d == 6.0 ? mx : 0.0); mdn = mdn + (m8d == 7.0 ? mx : 0.0); mde = mde + (m8d == 8.0 ? mx : 0.0); }
          m_pn = m_pn + mdp * 24.0;
          m_fq = gen::clamp(440.0 * std::pow(2.0, (m_pn - 69.0) / 12.0), 4.0, m_sr * 0.45);
          m_dt = m_fq / m_sr;
          m_v7_ph = m_v7_ph + m_dt;
          if (m_v7_ph >= 1.0) { m_v7_ph = m_v7_ph - 1.0; }
          m_v7_p2 = m_v7_p2 + m_dt * 0.5;
          if (m_v7_p2 >= 1.0) { m_v7_p2 = m_v7_p2 - 1.0; }
          m_q0 = m_v7_ph;
        m_b0 = m_q0 < m_dt ? (m_q0 / m_dt) * 2.0 - (m_q0 / m_dt) * (m_q0 / m_dt) - 1.0 : (m_q0 > 1.0 - m_dt ? ((m_q0 - 1.0) / m_dt) * ((m_q0 - 1.0) / m_dt) + ((m_q0 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_saw = 2.0 * m_q0 - 1.0 - m_b0;
          m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_pwmv + mdw * 0.48, 0.02, 0.98);
          m_q1 = m_q0 + 1.0 - m_pwv;
          m_q1 = m_q1 - std::floor(m_q1);
        m_b1 = m_q1 < m_dt ? (m_q1 / m_dt) * 2.0 - (m_q1 / m_dt) * (m_q1 / m_dt) - 1.0 : (m_q1 > 1.0 - m_dt ? ((m_q1 - 1.0) / m_dt) * ((m_q1 - 1.0) / m_dt) + ((m_q1 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_pul = (m_q0 < m_pwv ? 1.0 : -1.0) + m_b0 - m_b1;
          m_q2 = m_v7_p2;
          m_dt2 = m_dt * 0.5;
        m_b2 = m_q2 < m_dt2 ? (m_q2 / m_dt2) * 2.0 - (m_q2 / m_dt2) * (m_q2 / m_dt2) - 1.0 : (m_q2 > 1.0 - m_dt2 ? ((m_q2 - 1.0) / m_dt2) * ((m_q2 - 1.0) / m_dt2) + ((m_q2 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_q3 = m_q2 + 0.5;
          m_q3 = m_q3 - std::floor(m_q3);
        m_b3 = m_q3 < m_dt2 ? (m_q3 / m_dt2) * 2.0 - (m_q3 / m_dt2) * (m_q3 / m_dt2) - 1.0 : (m_q3 > 1.0 - m_dt2 ? ((m_q3 - 1.0) / m_dt2) * ((m_q3 - 1.0) / m_dt2) + ((m_q3 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_sq = (m_q2 < 0.5 ? 1.0 : -1.0) + m_b2 - m_b3;
          m_osc = (vform < 0.5 ? m_saw : (vform < 1.5 ? m_pul : (m_saw + m_pul) * 0.62)) + m_sq * (mds == 0.0 ? sub : gen::clamp(sub + mds, 0.0, 1.0)) * 0.8;
          m_fm = m_v7_e1 * (eg1 + mde) * (1.0 - velf + velf * m_v7_vel) * 7.0 + m_lfo * m_lcv * 3.0 + (m_v7_pn - 60.0) / 12.0 * kbd + m_mz * mwcut * 4.0 + (m_sm == 1.0 ? m_vy * 4.186 : 0.0);
          m_fc = gen::clamp(m_cutB * 1.0540 * std::pow(2.0, m_fm + m_mdc * 9.966), 18.0, m_sr * 0.42);
          m_rv = gen::clamp(res + mdr, 0.0, 1.0);
          m_kkv = mdr == 0.0 ? m_kk : m_rv * m_rv * 4.3;
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v7_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v7_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v7_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v7_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_osc * 0.5) + m_lSg) / (1.0 + (m_kkv) * m_lG4);
        m_lu = std::tanh((m_osc * 0.5) - (m_kkv) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v7_f_s1 = 2.0 * m_ly1 - m_v7_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v7_f_s2 = 2.0 * m_ly2 - m_v7_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v7_f_s3 = 2.0 * m_ly3 - m_v7_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v7_f_s4 = 2.0 * m_ly4 - m_v7_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kkv) * 0.65);
          m_ampm = m_v7_e2 * (1.0 - vela + vela * m_v7_vel) * (1.0 - m_lav * 0.5 * (1.0 - m_lfo)) * gen::clamp(std::pow(2.0, (m_v7_pn - 60.0) / 24.0 * kbda), 0.1, 4.0);
          m_sv = m_flt * m_ampm * m_ug * (mdv == 0.0 ? 1.0 : gen::clamp(1.0 + mdv, 0.0, 2.0));
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.68) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 - mdn, 0.0, 1.0));
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.0) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 + mdn, 0.0, 1.0));
          m_me = gen::max(m_me, m_v7_e2);
          m_mask = m_mask + 128.0;
        }
        if (t8 != m_v8_lt) { m_v8_lt = t8; m_v8_s1 = 1.0; m_v8_s2 = 1.0; m_v8_vel = g8; m_v8_s3 = 1.0; m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_v8_rn = m_mrs / 2147483648.0 - 1.0; }
        if (g8 <= 0.0 && m_v8_s2 > 0.0 && m_v8_s2 < 3.0) { m_v8_s1 = 3.0; m_v8_s2 = 3.0; m_v8_s3 = 3.0; }
        if (m_v8_s3 == 1.0) { m_v8_e3 = m_v8_e3 + 1.0 / (m_sr * m_e3A); if (m_v8_e3 >= 1.0) { m_v8_e3 = 1.0; m_v8_s3 = 2.0; } }
        else if (m_v8_s3 == 2.0) { m_v8_e3 = m_v8_e3 + (e3s - m_v8_e3) * m_e3D; }
        else if (m_v8_s3 == 3.0) { m_v8_e3 = m_v8_e3 - m_v8_e3 * m_e3R; }
        if (m_v8_s1 == 1.0) { m_v8_e1 = m_v8_e1 + 1.0 / (m_sr * m_fA); if (m_v8_e1 >= 1.0) { m_v8_e1 = 1.0; m_v8_s1 = 2.0; } }
        else if (m_v8_s1 == 2.0) { m_v8_e1 = m_v8_e1 + (fs - m_v8_e1) * m_fD; }
        else if (m_v8_s1 == 3.0) { m_v8_e1 = m_v8_e1 - m_v8_e1 * m_fR; }
        if (m_v8_s2 == 1.0) { m_v8_e2 = m_v8_e2 + 1.0 / (m_sr * m_aA); if (m_v8_e2 >= 1.0) { m_v8_e2 = 1.0; m_v8_s2 = 2.0; } }
        else if (m_v8_s2 == 2.0) { m_v8_e2 = m_v8_e2 + (asus - m_v8_e2) * m_aD; }
        else if (m_v8_s2 == 3.0) { m_v8_e2 = m_v8_e2 - m_v8_e2 * m_aR; if (m_v8_e2 < 0.0002) { m_v8_e2 = 0.0; m_v8_s2 = 0.0; } }
        if (m_v8_s2 > 0.0) {
          m_v8_bs = m_v8_bs + (eb8 - m_v8_bs) * m_ek;
          m_v8_ys = m_v8_ys + (es8 - m_v8_ys) * m_ek;
          m_v8_zs = m_v8_zs + (ep8 - m_v8_zs) * m_ek;
          m_ymxn = gen::max(m_ymxn, m_v8_ys);
          m_vy = m_v8_ys;
          m_mz = mw + at + m_v8_zs;
          m_vo = gen::min(1.0, lfoosc + (m_sm == 2.0 ? m_vy * 0.28 : 0.0));
          m_vibv = (m_vo * m_vo + m_mz * mwosc * 0.35) * 12.0 * m_lfo;
          m_pwmv = m_lfo * gen::min(1.0, lfopwm + (m_sm == 4.0 ? m_vy * 0.8 : 0.0)) * 0.45;
          m_lcv = gen::min(1.0, lfocut + (m_sm == 5.0 ? m_vy * 0.6 : 0.0));
          m_lav = gen::min(1.0, lfoamp + (m_sm == 3.0 ? m_vy * 0.7 : 0.0));
          m_v8_pn = m_v8_pn + (n8 + detune * detune * 0.6 * -0.4 - m_v8_pn) * m_cg;
          m_v8_dp = gen::wrap(m_v8_dp + 0.254 / m_sr, 0.0, 1.0);
          m_pn = m_v8_pn + m_bs + m_v8_bs + m_vibv + std::sin(gen::kTwoPi * m_v8_dp) * 0.045 + std::sin(gen::kTwoPi * m_v8_dp * 2.7) * 0.02;
          m_mdc = 0.0; mdr = 0.0; mdp = 0.0; mdw = 0.0; mds = 0.0; mdv = 0.0; mdn = 0.0; mde = 0.0;
          if (m1d > 0.5 && m1s > 0.5) { mx = (m1s == 1.0 ? m_lfo : (m1s == 2.0 ? m_lfo2 : (m1s == 3.0 ? m_v8_e1 : (m1s == 4.0 ? m_v8_e2 : (m1s == 5.0 ? m_v8_e3 : (m1s == 6.0 ? m_v8_vel : (m1s == 7.0 ? mw : (m1s == 8.0 ? at + m_v8_zs : (m1s == 9.0 ? gen::clamp((m_v8_pn - 60.0) / 48.0, -1.0, 1.0) : (m1s == 10.0 ? m_v8_rn : 0.0)))))))))) * m1a; m_mdc = m_mdc + (m1d == 1.0 ? mx : 0.0); mdr = mdr + (m1d == 2.0 ? mx : 0.0); mdp = mdp + (m1d == 3.0 ? mx : 0.0); mdw = mdw + (m1d == 4.0 ? mx : 0.0); mds = mds + (m1d == 5.0 ? mx : 0.0); mdv = mdv + (m1d == 6.0 ? mx : 0.0); mdn = mdn + (m1d == 7.0 ? mx : 0.0); mde = mde + (m1d == 8.0 ? mx : 0.0); }
          if (m2d > 0.5 && m2s > 0.5) { mx = (m2s == 1.0 ? m_lfo : (m2s == 2.0 ? m_lfo2 : (m2s == 3.0 ? m_v8_e1 : (m2s == 4.0 ? m_v8_e2 : (m2s == 5.0 ? m_v8_e3 : (m2s == 6.0 ? m_v8_vel : (m2s == 7.0 ? mw : (m2s == 8.0 ? at + m_v8_zs : (m2s == 9.0 ? gen::clamp((m_v8_pn - 60.0) / 48.0, -1.0, 1.0) : (m2s == 10.0 ? m_v8_rn : 0.0)))))))))) * m2a; m_mdc = m_mdc + (m2d == 1.0 ? mx : 0.0); mdr = mdr + (m2d == 2.0 ? mx : 0.0); mdp = mdp + (m2d == 3.0 ? mx : 0.0); mdw = mdw + (m2d == 4.0 ? mx : 0.0); mds = mds + (m2d == 5.0 ? mx : 0.0); mdv = mdv + (m2d == 6.0 ? mx : 0.0); mdn = mdn + (m2d == 7.0 ? mx : 0.0); mde = mde + (m2d == 8.0 ? mx : 0.0); }
          if (m3d > 0.5 && m3s > 0.5) { mx = (m3s == 1.0 ? m_lfo : (m3s == 2.0 ? m_lfo2 : (m3s == 3.0 ? m_v8_e1 : (m3s == 4.0 ? m_v8_e2 : (m3s == 5.0 ? m_v8_e3 : (m3s == 6.0 ? m_v8_vel : (m3s == 7.0 ? mw : (m3s == 8.0 ? at + m_v8_zs : (m3s == 9.0 ? gen::clamp((m_v8_pn - 60.0) / 48.0, -1.0, 1.0) : (m3s == 10.0 ? m_v8_rn : 0.0)))))))))) * m3a; m_mdc = m_mdc + (m3d == 1.0 ? mx : 0.0); mdr = mdr + (m3d == 2.0 ? mx : 0.0); mdp = mdp + (m3d == 3.0 ? mx : 0.0); mdw = mdw + (m3d == 4.0 ? mx : 0.0); mds = mds + (m3d == 5.0 ? mx : 0.0); mdv = mdv + (m3d == 6.0 ? mx : 0.0); mdn = mdn + (m3d == 7.0 ? mx : 0.0); mde = mde + (m3d == 8.0 ? mx : 0.0); }
          if (m4d > 0.5 && m4s > 0.5) { mx = (m4s == 1.0 ? m_lfo : (m4s == 2.0 ? m_lfo2 : (m4s == 3.0 ? m_v8_e1 : (m4s == 4.0 ? m_v8_e2 : (m4s == 5.0 ? m_v8_e3 : (m4s == 6.0 ? m_v8_vel : (m4s == 7.0 ? mw : (m4s == 8.0 ? at + m_v8_zs : (m4s == 9.0 ? gen::clamp((m_v8_pn - 60.0) / 48.0, -1.0, 1.0) : (m4s == 10.0 ? m_v8_rn : 0.0)))))))))) * m4a; m_mdc = m_mdc + (m4d == 1.0 ? mx : 0.0); mdr = mdr + (m4d == 2.0 ? mx : 0.0); mdp = mdp + (m4d == 3.0 ? mx : 0.0); mdw = mdw + (m4d == 4.0 ? mx : 0.0); mds = mds + (m4d == 5.0 ? mx : 0.0); mdv = mdv + (m4d == 6.0 ? mx : 0.0); mdn = mdn + (m4d == 7.0 ? mx : 0.0); mde = mde + (m4d == 8.0 ? mx : 0.0); }
          if (m5d > 0.5 && m5s > 0.5) { mx = (m5s == 1.0 ? m_lfo : (m5s == 2.0 ? m_lfo2 : (m5s == 3.0 ? m_v8_e1 : (m5s == 4.0 ? m_v8_e2 : (m5s == 5.0 ? m_v8_e3 : (m5s == 6.0 ? m_v8_vel : (m5s == 7.0 ? mw : (m5s == 8.0 ? at + m_v8_zs : (m5s == 9.0 ? gen::clamp((m_v8_pn - 60.0) / 48.0, -1.0, 1.0) : (m5s == 10.0 ? m_v8_rn : 0.0)))))))))) * m5a; m_mdc = m_mdc + (m5d == 1.0 ? mx : 0.0); mdr = mdr + (m5d == 2.0 ? mx : 0.0); mdp = mdp + (m5d == 3.0 ? mx : 0.0); mdw = mdw + (m5d == 4.0 ? mx : 0.0); mds = mds + (m5d == 5.0 ? mx : 0.0); mdv = mdv + (m5d == 6.0 ? mx : 0.0); mdn = mdn + (m5d == 7.0 ? mx : 0.0); mde = mde + (m5d == 8.0 ? mx : 0.0); }
          if (m6d > 0.5 && m6s > 0.5) { mx = (m6s == 1.0 ? m_lfo : (m6s == 2.0 ? m_lfo2 : (m6s == 3.0 ? m_v8_e1 : (m6s == 4.0 ? m_v8_e2 : (m6s == 5.0 ? m_v8_e3 : (m6s == 6.0 ? m_v8_vel : (m6s == 7.0 ? mw : (m6s == 8.0 ? at + m_v8_zs : (m6s == 9.0 ? gen::clamp((m_v8_pn - 60.0) / 48.0, -1.0, 1.0) : (m6s == 10.0 ? m_v8_rn : 0.0)))))))))) * m6a; m_mdc = m_mdc + (m6d == 1.0 ? mx : 0.0); mdr = mdr + (m6d == 2.0 ? mx : 0.0); mdp = mdp + (m6d == 3.0 ? mx : 0.0); mdw = mdw + (m6d == 4.0 ? mx : 0.0); mds = mds + (m6d == 5.0 ? mx : 0.0); mdv = mdv + (m6d == 6.0 ? mx : 0.0); mdn = mdn + (m6d == 7.0 ? mx : 0.0); mde = mde + (m6d == 8.0 ? mx : 0.0); }
          if (m7d > 0.5 && m7s > 0.5) { mx = (m7s == 1.0 ? m_lfo : (m7s == 2.0 ? m_lfo2 : (m7s == 3.0 ? m_v8_e1 : (m7s == 4.0 ? m_v8_e2 : (m7s == 5.0 ? m_v8_e3 : (m7s == 6.0 ? m_v8_vel : (m7s == 7.0 ? mw : (m7s == 8.0 ? at + m_v8_zs : (m7s == 9.0 ? gen::clamp((m_v8_pn - 60.0) / 48.0, -1.0, 1.0) : (m7s == 10.0 ? m_v8_rn : 0.0)))))))))) * m7a; m_mdc = m_mdc + (m7d == 1.0 ? mx : 0.0); mdr = mdr + (m7d == 2.0 ? mx : 0.0); mdp = mdp + (m7d == 3.0 ? mx : 0.0); mdw = mdw + (m7d == 4.0 ? mx : 0.0); mds = mds + (m7d == 5.0 ? mx : 0.0); mdv = mdv + (m7d == 6.0 ? mx : 0.0); mdn = mdn + (m7d == 7.0 ? mx : 0.0); mde = mde + (m7d == 8.0 ? mx : 0.0); }
          if (m8d > 0.5 && m8s > 0.5) { mx = (m8s == 1.0 ? m_lfo : (m8s == 2.0 ? m_lfo2 : (m8s == 3.0 ? m_v8_e1 : (m8s == 4.0 ? m_v8_e2 : (m8s == 5.0 ? m_v8_e3 : (m8s == 6.0 ? m_v8_vel : (m8s == 7.0 ? mw : (m8s == 8.0 ? at + m_v8_zs : (m8s == 9.0 ? gen::clamp((m_v8_pn - 60.0) / 48.0, -1.0, 1.0) : (m8s == 10.0 ? m_v8_rn : 0.0)))))))))) * m8a; m_mdc = m_mdc + (m8d == 1.0 ? mx : 0.0); mdr = mdr + (m8d == 2.0 ? mx : 0.0); mdp = mdp + (m8d == 3.0 ? mx : 0.0); mdw = mdw + (m8d == 4.0 ? mx : 0.0); mds = mds + (m8d == 5.0 ? mx : 0.0); mdv = mdv + (m8d == 6.0 ? mx : 0.0); mdn = mdn + (m8d == 7.0 ? mx : 0.0); mde = mde + (m8d == 8.0 ? mx : 0.0); }
          m_pn = m_pn + mdp * 24.0;
          m_fq = gen::clamp(440.0 * std::pow(2.0, (m_pn - 69.0) / 12.0), 4.0, m_sr * 0.45);
          m_dt = m_fq / m_sr;
          m_v8_ph = m_v8_ph + m_dt;
          if (m_v8_ph >= 1.0) { m_v8_ph = m_v8_ph - 1.0; }
          m_v8_p2 = m_v8_p2 + m_dt * 0.5;
          if (m_v8_p2 >= 1.0) { m_v8_p2 = m_v8_p2 - 1.0; }
          m_q0 = m_v8_ph;
        m_b0 = m_q0 < m_dt ? (m_q0 / m_dt) * 2.0 - (m_q0 / m_dt) * (m_q0 / m_dt) - 1.0 : (m_q0 > 1.0 - m_dt ? ((m_q0 - 1.0) / m_dt) * ((m_q0 - 1.0) / m_dt) + ((m_q0 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_saw = 2.0 * m_q0 - 1.0 - m_b0;
          m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_pwmv + mdw * 0.48, 0.02, 0.98);
          m_q1 = m_q0 + 1.0 - m_pwv;
          m_q1 = m_q1 - std::floor(m_q1);
        m_b1 = m_q1 < m_dt ? (m_q1 / m_dt) * 2.0 - (m_q1 / m_dt) * (m_q1 / m_dt) - 1.0 : (m_q1 > 1.0 - m_dt ? ((m_q1 - 1.0) / m_dt) * ((m_q1 - 1.0) / m_dt) + ((m_q1 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_pul = (m_q0 < m_pwv ? 1.0 : -1.0) + m_b0 - m_b1;
          m_q2 = m_v8_p2;
          m_dt2 = m_dt * 0.5;
        m_b2 = m_q2 < m_dt2 ? (m_q2 / m_dt2) * 2.0 - (m_q2 / m_dt2) * (m_q2 / m_dt2) - 1.0 : (m_q2 > 1.0 - m_dt2 ? ((m_q2 - 1.0) / m_dt2) * ((m_q2 - 1.0) / m_dt2) + ((m_q2 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_q3 = m_q2 + 0.5;
          m_q3 = m_q3 - std::floor(m_q3);
        m_b3 = m_q3 < m_dt2 ? (m_q3 / m_dt2) * 2.0 - (m_q3 / m_dt2) * (m_q3 / m_dt2) - 1.0 : (m_q3 > 1.0 - m_dt2 ? ((m_q3 - 1.0) / m_dt2) * ((m_q3 - 1.0) / m_dt2) + ((m_q3 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_sq = (m_q2 < 0.5 ? 1.0 : -1.0) + m_b2 - m_b3;
          m_osc = (vform < 0.5 ? m_saw : (vform < 1.5 ? m_pul : (m_saw + m_pul) * 0.62)) + m_sq * (mds == 0.0 ? sub : gen::clamp(sub + mds, 0.0, 1.0)) * 0.8;
          m_fm = m_v8_e1 * (eg1 + mde) * (1.0 - velf + velf * m_v8_vel) * 7.0 + m_lfo * m_lcv * 3.0 + (m_v8_pn - 60.0) / 12.0 * kbd + m_mz * mwcut * 4.0 + (m_sm == 1.0 ? m_vy * 4.186 : 0.0);
          m_fc = gen::clamp(m_cutB * 1.0660 * std::pow(2.0, m_fm + m_mdc * 9.966), 18.0, m_sr * 0.42);
          m_rv = gen::clamp(res + mdr, 0.0, 1.0);
          m_kkv = mdr == 0.0 ? m_kk : m_rv * m_rv * 4.3;
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v8_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v8_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v8_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v8_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_osc * 0.5) + m_lSg) / (1.0 + (m_kkv) * m_lG4);
        m_lu = std::tanh((m_osc * 0.5) - (m_kkv) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v8_f_s1 = 2.0 * m_ly1 - m_v8_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v8_f_s2 = 2.0 * m_ly2 - m_v8_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v8_f_s3 = 2.0 * m_ly3 - m_v8_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v8_f_s4 = 2.0 * m_ly4 - m_v8_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kkv) * 0.65);
          m_ampm = m_v8_e2 * (1.0 - vela + vela * m_v8_vel) * (1.0 - m_lav * 0.5 * (1.0 - m_lfo)) * gen::clamp(std::pow(2.0, (m_v8_pn - 60.0) / 24.0 * kbda), 0.1, 4.0);
          m_sv = m_flt * m_ampm * m_ug * (mdv == 0.0 ? 1.0 : gen::clamp(1.0 + mdv, 0.0, 2.0));
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.0) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 - mdn, 0.0, 1.0));
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.33) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 + mdn, 0.0, 1.0));
          m_me = gen::max(m_me, m_v8_e2);
          m_mask = m_mask + 256.0;
        }
        if (t9 != m_v9_lt) { m_v9_lt = t9; m_v9_s1 = 1.0; m_v9_s2 = 1.0; m_v9_vel = g9; m_v9_s3 = 1.0; m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_v9_rn = m_mrs / 2147483648.0 - 1.0; }
        if (g9 <= 0.0 && m_v9_s2 > 0.0 && m_v9_s2 < 3.0) { m_v9_s1 = 3.0; m_v9_s2 = 3.0; m_v9_s3 = 3.0; }
        if (m_v9_s3 == 1.0) { m_v9_e3 = m_v9_e3 + 1.0 / (m_sr * m_e3A); if (m_v9_e3 >= 1.0) { m_v9_e3 = 1.0; m_v9_s3 = 2.0; } }
        else if (m_v9_s3 == 2.0) { m_v9_e3 = m_v9_e3 + (e3s - m_v9_e3) * m_e3D; }
        else if (m_v9_s3 == 3.0) { m_v9_e3 = m_v9_e3 - m_v9_e3 * m_e3R; }
        if (m_v9_s1 == 1.0) { m_v9_e1 = m_v9_e1 + 1.0 / (m_sr * m_fA); if (m_v9_e1 >= 1.0) { m_v9_e1 = 1.0; m_v9_s1 = 2.0; } }
        else if (m_v9_s1 == 2.0) { m_v9_e1 = m_v9_e1 + (fs - m_v9_e1) * m_fD; }
        else if (m_v9_s1 == 3.0) { m_v9_e1 = m_v9_e1 - m_v9_e1 * m_fR; }
        if (m_v9_s2 == 1.0) { m_v9_e2 = m_v9_e2 + 1.0 / (m_sr * m_aA); if (m_v9_e2 >= 1.0) { m_v9_e2 = 1.0; m_v9_s2 = 2.0; } }
        else if (m_v9_s2 == 2.0) { m_v9_e2 = m_v9_e2 + (asus - m_v9_e2) * m_aD; }
        else if (m_v9_s2 == 3.0) { m_v9_e2 = m_v9_e2 - m_v9_e2 * m_aR; if (m_v9_e2 < 0.0002) { m_v9_e2 = 0.0; m_v9_s2 = 0.0; } }
        if (m_v9_s2 > 0.0) {
          m_v9_bs = m_v9_bs + (eb9 - m_v9_bs) * m_ek;
          m_v9_ys = m_v9_ys + (es9 - m_v9_ys) * m_ek;
          m_v9_zs = m_v9_zs + (ep9 - m_v9_zs) * m_ek;
          m_ymxn = gen::max(m_ymxn, m_v9_ys);
          m_vy = m_v9_ys;
          m_mz = mw + at + m_v9_zs;
          m_vo = gen::min(1.0, lfoosc + (m_sm == 2.0 ? m_vy * 0.28 : 0.0));
          m_vibv = (m_vo * m_vo + m_mz * mwosc * 0.35) * 12.0 * m_lfo;
          m_pwmv = m_lfo * gen::min(1.0, lfopwm + (m_sm == 4.0 ? m_vy * 0.8 : 0.0)) * 0.45;
          m_lcv = gen::min(1.0, lfocut + (m_sm == 5.0 ? m_vy * 0.6 : 0.0));
          m_lav = gen::min(1.0, lfoamp + (m_sm == 3.0 ? m_vy * 0.7 : 0.0));
          m_v9_pn = m_v9_pn + (n9 + detune * detune * 0.6 * 0.4 - m_v9_pn) * m_cg;
          m_v9_dp = gen::wrap(m_v9_dp + 0.277 / m_sr, 0.0, 1.0);
          m_pn = m_v9_pn + m_bs + m_v9_bs + m_vibv + std::sin(gen::kTwoPi * m_v9_dp) * 0.045 + std::sin(gen::kTwoPi * m_v9_dp * 2.7) * 0.02;
          m_mdc = 0.0; mdr = 0.0; mdp = 0.0; mdw = 0.0; mds = 0.0; mdv = 0.0; mdn = 0.0; mde = 0.0;
          if (m1d > 0.5 && m1s > 0.5) { mx = (m1s == 1.0 ? m_lfo : (m1s == 2.0 ? m_lfo2 : (m1s == 3.0 ? m_v9_e1 : (m1s == 4.0 ? m_v9_e2 : (m1s == 5.0 ? m_v9_e3 : (m1s == 6.0 ? m_v9_vel : (m1s == 7.0 ? mw : (m1s == 8.0 ? at + m_v9_zs : (m1s == 9.0 ? gen::clamp((m_v9_pn - 60.0) / 48.0, -1.0, 1.0) : (m1s == 10.0 ? m_v9_rn : 0.0)))))))))) * m1a; m_mdc = m_mdc + (m1d == 1.0 ? mx : 0.0); mdr = mdr + (m1d == 2.0 ? mx : 0.0); mdp = mdp + (m1d == 3.0 ? mx : 0.0); mdw = mdw + (m1d == 4.0 ? mx : 0.0); mds = mds + (m1d == 5.0 ? mx : 0.0); mdv = mdv + (m1d == 6.0 ? mx : 0.0); mdn = mdn + (m1d == 7.0 ? mx : 0.0); mde = mde + (m1d == 8.0 ? mx : 0.0); }
          if (m2d > 0.5 && m2s > 0.5) { mx = (m2s == 1.0 ? m_lfo : (m2s == 2.0 ? m_lfo2 : (m2s == 3.0 ? m_v9_e1 : (m2s == 4.0 ? m_v9_e2 : (m2s == 5.0 ? m_v9_e3 : (m2s == 6.0 ? m_v9_vel : (m2s == 7.0 ? mw : (m2s == 8.0 ? at + m_v9_zs : (m2s == 9.0 ? gen::clamp((m_v9_pn - 60.0) / 48.0, -1.0, 1.0) : (m2s == 10.0 ? m_v9_rn : 0.0)))))))))) * m2a; m_mdc = m_mdc + (m2d == 1.0 ? mx : 0.0); mdr = mdr + (m2d == 2.0 ? mx : 0.0); mdp = mdp + (m2d == 3.0 ? mx : 0.0); mdw = mdw + (m2d == 4.0 ? mx : 0.0); mds = mds + (m2d == 5.0 ? mx : 0.0); mdv = mdv + (m2d == 6.0 ? mx : 0.0); mdn = mdn + (m2d == 7.0 ? mx : 0.0); mde = mde + (m2d == 8.0 ? mx : 0.0); }
          if (m3d > 0.5 && m3s > 0.5) { mx = (m3s == 1.0 ? m_lfo : (m3s == 2.0 ? m_lfo2 : (m3s == 3.0 ? m_v9_e1 : (m3s == 4.0 ? m_v9_e2 : (m3s == 5.0 ? m_v9_e3 : (m3s == 6.0 ? m_v9_vel : (m3s == 7.0 ? mw : (m3s == 8.0 ? at + m_v9_zs : (m3s == 9.0 ? gen::clamp((m_v9_pn - 60.0) / 48.0, -1.0, 1.0) : (m3s == 10.0 ? m_v9_rn : 0.0)))))))))) * m3a; m_mdc = m_mdc + (m3d == 1.0 ? mx : 0.0); mdr = mdr + (m3d == 2.0 ? mx : 0.0); mdp = mdp + (m3d == 3.0 ? mx : 0.0); mdw = mdw + (m3d == 4.0 ? mx : 0.0); mds = mds + (m3d == 5.0 ? mx : 0.0); mdv = mdv + (m3d == 6.0 ? mx : 0.0); mdn = mdn + (m3d == 7.0 ? mx : 0.0); mde = mde + (m3d == 8.0 ? mx : 0.0); }
          if (m4d > 0.5 && m4s > 0.5) { mx = (m4s == 1.0 ? m_lfo : (m4s == 2.0 ? m_lfo2 : (m4s == 3.0 ? m_v9_e1 : (m4s == 4.0 ? m_v9_e2 : (m4s == 5.0 ? m_v9_e3 : (m4s == 6.0 ? m_v9_vel : (m4s == 7.0 ? mw : (m4s == 8.0 ? at + m_v9_zs : (m4s == 9.0 ? gen::clamp((m_v9_pn - 60.0) / 48.0, -1.0, 1.0) : (m4s == 10.0 ? m_v9_rn : 0.0)))))))))) * m4a; m_mdc = m_mdc + (m4d == 1.0 ? mx : 0.0); mdr = mdr + (m4d == 2.0 ? mx : 0.0); mdp = mdp + (m4d == 3.0 ? mx : 0.0); mdw = mdw + (m4d == 4.0 ? mx : 0.0); mds = mds + (m4d == 5.0 ? mx : 0.0); mdv = mdv + (m4d == 6.0 ? mx : 0.0); mdn = mdn + (m4d == 7.0 ? mx : 0.0); mde = mde + (m4d == 8.0 ? mx : 0.0); }
          if (m5d > 0.5 && m5s > 0.5) { mx = (m5s == 1.0 ? m_lfo : (m5s == 2.0 ? m_lfo2 : (m5s == 3.0 ? m_v9_e1 : (m5s == 4.0 ? m_v9_e2 : (m5s == 5.0 ? m_v9_e3 : (m5s == 6.0 ? m_v9_vel : (m5s == 7.0 ? mw : (m5s == 8.0 ? at + m_v9_zs : (m5s == 9.0 ? gen::clamp((m_v9_pn - 60.0) / 48.0, -1.0, 1.0) : (m5s == 10.0 ? m_v9_rn : 0.0)))))))))) * m5a; m_mdc = m_mdc + (m5d == 1.0 ? mx : 0.0); mdr = mdr + (m5d == 2.0 ? mx : 0.0); mdp = mdp + (m5d == 3.0 ? mx : 0.0); mdw = mdw + (m5d == 4.0 ? mx : 0.0); mds = mds + (m5d == 5.0 ? mx : 0.0); mdv = mdv + (m5d == 6.0 ? mx : 0.0); mdn = mdn + (m5d == 7.0 ? mx : 0.0); mde = mde + (m5d == 8.0 ? mx : 0.0); }
          if (m6d > 0.5 && m6s > 0.5) { mx = (m6s == 1.0 ? m_lfo : (m6s == 2.0 ? m_lfo2 : (m6s == 3.0 ? m_v9_e1 : (m6s == 4.0 ? m_v9_e2 : (m6s == 5.0 ? m_v9_e3 : (m6s == 6.0 ? m_v9_vel : (m6s == 7.0 ? mw : (m6s == 8.0 ? at + m_v9_zs : (m6s == 9.0 ? gen::clamp((m_v9_pn - 60.0) / 48.0, -1.0, 1.0) : (m6s == 10.0 ? m_v9_rn : 0.0)))))))))) * m6a; m_mdc = m_mdc + (m6d == 1.0 ? mx : 0.0); mdr = mdr + (m6d == 2.0 ? mx : 0.0); mdp = mdp + (m6d == 3.0 ? mx : 0.0); mdw = mdw + (m6d == 4.0 ? mx : 0.0); mds = mds + (m6d == 5.0 ? mx : 0.0); mdv = mdv + (m6d == 6.0 ? mx : 0.0); mdn = mdn + (m6d == 7.0 ? mx : 0.0); mde = mde + (m6d == 8.0 ? mx : 0.0); }
          if (m7d > 0.5 && m7s > 0.5) { mx = (m7s == 1.0 ? m_lfo : (m7s == 2.0 ? m_lfo2 : (m7s == 3.0 ? m_v9_e1 : (m7s == 4.0 ? m_v9_e2 : (m7s == 5.0 ? m_v9_e3 : (m7s == 6.0 ? m_v9_vel : (m7s == 7.0 ? mw : (m7s == 8.0 ? at + m_v9_zs : (m7s == 9.0 ? gen::clamp((m_v9_pn - 60.0) / 48.0, -1.0, 1.0) : (m7s == 10.0 ? m_v9_rn : 0.0)))))))))) * m7a; m_mdc = m_mdc + (m7d == 1.0 ? mx : 0.0); mdr = mdr + (m7d == 2.0 ? mx : 0.0); mdp = mdp + (m7d == 3.0 ? mx : 0.0); mdw = mdw + (m7d == 4.0 ? mx : 0.0); mds = mds + (m7d == 5.0 ? mx : 0.0); mdv = mdv + (m7d == 6.0 ? mx : 0.0); mdn = mdn + (m7d == 7.0 ? mx : 0.0); mde = mde + (m7d == 8.0 ? mx : 0.0); }
          if (m8d > 0.5 && m8s > 0.5) { mx = (m8s == 1.0 ? m_lfo : (m8s == 2.0 ? m_lfo2 : (m8s == 3.0 ? m_v9_e1 : (m8s == 4.0 ? m_v9_e2 : (m8s == 5.0 ? m_v9_e3 : (m8s == 6.0 ? m_v9_vel : (m8s == 7.0 ? mw : (m8s == 8.0 ? at + m_v9_zs : (m8s == 9.0 ? gen::clamp((m_v9_pn - 60.0) / 48.0, -1.0, 1.0) : (m8s == 10.0 ? m_v9_rn : 0.0)))))))))) * m8a; m_mdc = m_mdc + (m8d == 1.0 ? mx : 0.0); mdr = mdr + (m8d == 2.0 ? mx : 0.0); mdp = mdp + (m8d == 3.0 ? mx : 0.0); mdw = mdw + (m8d == 4.0 ? mx : 0.0); mds = mds + (m8d == 5.0 ? mx : 0.0); mdv = mdv + (m8d == 6.0 ? mx : 0.0); mdn = mdn + (m8d == 7.0 ? mx : 0.0); mde = mde + (m8d == 8.0 ? mx : 0.0); }
          m_pn = m_pn + mdp * 24.0;
          m_fq = gen::clamp(440.0 * std::pow(2.0, (m_pn - 69.0) / 12.0), 4.0, m_sr * 0.45);
          m_dt = m_fq / m_sr;
          m_v9_ph = m_v9_ph + m_dt;
          if (m_v9_ph >= 1.0) { m_v9_ph = m_v9_ph - 1.0; }
          m_v9_p2 = m_v9_p2 + m_dt * 0.5;
          if (m_v9_p2 >= 1.0) { m_v9_p2 = m_v9_p2 - 1.0; }
          m_q0 = m_v9_ph;
        m_b0 = m_q0 < m_dt ? (m_q0 / m_dt) * 2.0 - (m_q0 / m_dt) * (m_q0 / m_dt) - 1.0 : (m_q0 > 1.0 - m_dt ? ((m_q0 - 1.0) / m_dt) * ((m_q0 - 1.0) / m_dt) + ((m_q0 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_saw = 2.0 * m_q0 - 1.0 - m_b0;
          m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_pwmv + mdw * 0.48, 0.02, 0.98);
          m_q1 = m_q0 + 1.0 - m_pwv;
          m_q1 = m_q1 - std::floor(m_q1);
        m_b1 = m_q1 < m_dt ? (m_q1 / m_dt) * 2.0 - (m_q1 / m_dt) * (m_q1 / m_dt) - 1.0 : (m_q1 > 1.0 - m_dt ? ((m_q1 - 1.0) / m_dt) * ((m_q1 - 1.0) / m_dt) + ((m_q1 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_pul = (m_q0 < m_pwv ? 1.0 : -1.0) + m_b0 - m_b1;
          m_q2 = m_v9_p2;
          m_dt2 = m_dt * 0.5;
        m_b2 = m_q2 < m_dt2 ? (m_q2 / m_dt2) * 2.0 - (m_q2 / m_dt2) * (m_q2 / m_dt2) - 1.0 : (m_q2 > 1.0 - m_dt2 ? ((m_q2 - 1.0) / m_dt2) * ((m_q2 - 1.0) / m_dt2) + ((m_q2 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_q3 = m_q2 + 0.5;
          m_q3 = m_q3 - std::floor(m_q3);
        m_b3 = m_q3 < m_dt2 ? (m_q3 / m_dt2) * 2.0 - (m_q3 / m_dt2) * (m_q3 / m_dt2) - 1.0 : (m_q3 > 1.0 - m_dt2 ? ((m_q3 - 1.0) / m_dt2) * ((m_q3 - 1.0) / m_dt2) + ((m_q3 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_sq = (m_q2 < 0.5 ? 1.0 : -1.0) + m_b2 - m_b3;
          m_osc = (vform < 0.5 ? m_saw : (vform < 1.5 ? m_pul : (m_saw + m_pul) * 0.62)) + m_sq * (mds == 0.0 ? sub : gen::clamp(sub + mds, 0.0, 1.0)) * 0.8;
          m_fm = m_v9_e1 * (eg1 + mde) * (1.0 - velf + velf * m_v9_vel) * 7.0 + m_lfo * m_lcv * 3.0 + (m_v9_pn - 60.0) / 12.0 * kbd + m_mz * mwcut * 4.0 + (m_sm == 1.0 ? m_vy * 4.186 : 0.0);
          m_fc = gen::clamp(m_cutB * 1.0780 * std::pow(2.0, m_fm + m_mdc * 9.966), 18.0, m_sr * 0.42);
          m_rv = gen::clamp(res + mdr, 0.0, 1.0);
          m_kkv = mdr == 0.0 ? m_kk : m_rv * m_rv * 4.3;
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v9_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v9_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v9_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v9_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_osc * 0.5) + m_lSg) / (1.0 + (m_kkv) * m_lG4);
        m_lu = std::tanh((m_osc * 0.5) - (m_kkv) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v9_f_s1 = 2.0 * m_ly1 - m_v9_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v9_f_s2 = 2.0 * m_ly2 - m_v9_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v9_f_s3 = 2.0 * m_ly3 - m_v9_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v9_f_s4 = 2.0 * m_ly4 - m_v9_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kkv) * 0.65);
          m_ampm = m_v9_e2 * (1.0 - vela + vela * m_v9_vel) * (1.0 - m_lav * 0.5 * (1.0 - m_lfo)) * gen::clamp(std::pow(2.0, (m_v9_pn - 60.0) / 24.0 * kbda), 0.1, 4.0);
          m_sv = m_flt * m_ampm * m_ug * (mdv == 0.0 ? 1.0 : gen::clamp(1.0 + mdv, 0.0, 2.0));
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.33) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 - mdn, 0.0, 1.0));
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.0) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 + mdn, 0.0, 1.0));
          m_me = gen::max(m_me, m_v9_e2);
          m_mask = m_mask + 512.0;
        }
        if (t10 != m_v10_lt) { m_v10_lt = t10; m_v10_s1 = 1.0; m_v10_s2 = 1.0; m_v10_vel = g10; m_v10_s3 = 1.0; m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_v10_rn = m_mrs / 2147483648.0 - 1.0; }
        if (g10 <= 0.0 && m_v10_s2 > 0.0 && m_v10_s2 < 3.0) { m_v10_s1 = 3.0; m_v10_s2 = 3.0; m_v10_s3 = 3.0; }
        if (m_v10_s3 == 1.0) { m_v10_e3 = m_v10_e3 + 1.0 / (m_sr * m_e3A); if (m_v10_e3 >= 1.0) { m_v10_e3 = 1.0; m_v10_s3 = 2.0; } }
        else if (m_v10_s3 == 2.0) { m_v10_e3 = m_v10_e3 + (e3s - m_v10_e3) * m_e3D; }
        else if (m_v10_s3 == 3.0) { m_v10_e3 = m_v10_e3 - m_v10_e3 * m_e3R; }
        if (m_v10_s1 == 1.0) { m_v10_e1 = m_v10_e1 + 1.0 / (m_sr * m_fA); if (m_v10_e1 >= 1.0) { m_v10_e1 = 1.0; m_v10_s1 = 2.0; } }
        else if (m_v10_s1 == 2.0) { m_v10_e1 = m_v10_e1 + (fs - m_v10_e1) * m_fD; }
        else if (m_v10_s1 == 3.0) { m_v10_e1 = m_v10_e1 - m_v10_e1 * m_fR; }
        if (m_v10_s2 == 1.0) { m_v10_e2 = m_v10_e2 + 1.0 / (m_sr * m_aA); if (m_v10_e2 >= 1.0) { m_v10_e2 = 1.0; m_v10_s2 = 2.0; } }
        else if (m_v10_s2 == 2.0) { m_v10_e2 = m_v10_e2 + (asus - m_v10_e2) * m_aD; }
        else if (m_v10_s2 == 3.0) { m_v10_e2 = m_v10_e2 - m_v10_e2 * m_aR; if (m_v10_e2 < 0.0002) { m_v10_e2 = 0.0; m_v10_s2 = 0.0; } }
        if (m_v10_s2 > 0.0) {
          m_v10_bs = m_v10_bs + (eb10 - m_v10_bs) * m_ek;
          m_v10_ys = m_v10_ys + (es10 - m_v10_ys) * m_ek;
          m_v10_zs = m_v10_zs + (ep10 - m_v10_zs) * m_ek;
          m_ymxn = gen::max(m_ymxn, m_v10_ys);
          m_vy = m_v10_ys;
          m_mz = mw + at + m_v10_zs;
          m_vo = gen::min(1.0, lfoosc + (m_sm == 2.0 ? m_vy * 0.28 : 0.0));
          m_vibv = (m_vo * m_vo + m_mz * mwosc * 0.35) * 12.0 * m_lfo;
          m_pwmv = m_lfo * gen::min(1.0, lfopwm + (m_sm == 4.0 ? m_vy * 0.8 : 0.0)) * 0.45;
          m_lcv = gen::min(1.0, lfocut + (m_sm == 5.0 ? m_vy * 0.6 : 0.0));
          m_lav = gen::min(1.0, lfoamp + (m_sm == 3.0 ? m_vy * 0.7 : 0.0));
          m_v10_pn = m_v10_pn + (n10 + detune * detune * 0.6 * -0.1 - m_v10_pn) * m_cg;
          m_v10_dp = gen::wrap(m_v10_dp + 0.300 / m_sr, 0.0, 1.0);
          m_pn = m_v10_pn + m_bs + m_v10_bs + m_vibv + std::sin(gen::kTwoPi * m_v10_dp) * 0.045 + std::sin(gen::kTwoPi * m_v10_dp * 2.7) * 0.02;
          m_mdc = 0.0; mdr = 0.0; mdp = 0.0; mdw = 0.0; mds = 0.0; mdv = 0.0; mdn = 0.0; mde = 0.0;
          if (m1d > 0.5 && m1s > 0.5) { mx = (m1s == 1.0 ? m_lfo : (m1s == 2.0 ? m_lfo2 : (m1s == 3.0 ? m_v10_e1 : (m1s == 4.0 ? m_v10_e2 : (m1s == 5.0 ? m_v10_e3 : (m1s == 6.0 ? m_v10_vel : (m1s == 7.0 ? mw : (m1s == 8.0 ? at + m_v10_zs : (m1s == 9.0 ? gen::clamp((m_v10_pn - 60.0) / 48.0, -1.0, 1.0) : (m1s == 10.0 ? m_v10_rn : 0.0)))))))))) * m1a; m_mdc = m_mdc + (m1d == 1.0 ? mx : 0.0); mdr = mdr + (m1d == 2.0 ? mx : 0.0); mdp = mdp + (m1d == 3.0 ? mx : 0.0); mdw = mdw + (m1d == 4.0 ? mx : 0.0); mds = mds + (m1d == 5.0 ? mx : 0.0); mdv = mdv + (m1d == 6.0 ? mx : 0.0); mdn = mdn + (m1d == 7.0 ? mx : 0.0); mde = mde + (m1d == 8.0 ? mx : 0.0); }
          if (m2d > 0.5 && m2s > 0.5) { mx = (m2s == 1.0 ? m_lfo : (m2s == 2.0 ? m_lfo2 : (m2s == 3.0 ? m_v10_e1 : (m2s == 4.0 ? m_v10_e2 : (m2s == 5.0 ? m_v10_e3 : (m2s == 6.0 ? m_v10_vel : (m2s == 7.0 ? mw : (m2s == 8.0 ? at + m_v10_zs : (m2s == 9.0 ? gen::clamp((m_v10_pn - 60.0) / 48.0, -1.0, 1.0) : (m2s == 10.0 ? m_v10_rn : 0.0)))))))))) * m2a; m_mdc = m_mdc + (m2d == 1.0 ? mx : 0.0); mdr = mdr + (m2d == 2.0 ? mx : 0.0); mdp = mdp + (m2d == 3.0 ? mx : 0.0); mdw = mdw + (m2d == 4.0 ? mx : 0.0); mds = mds + (m2d == 5.0 ? mx : 0.0); mdv = mdv + (m2d == 6.0 ? mx : 0.0); mdn = mdn + (m2d == 7.0 ? mx : 0.0); mde = mde + (m2d == 8.0 ? mx : 0.0); }
          if (m3d > 0.5 && m3s > 0.5) { mx = (m3s == 1.0 ? m_lfo : (m3s == 2.0 ? m_lfo2 : (m3s == 3.0 ? m_v10_e1 : (m3s == 4.0 ? m_v10_e2 : (m3s == 5.0 ? m_v10_e3 : (m3s == 6.0 ? m_v10_vel : (m3s == 7.0 ? mw : (m3s == 8.0 ? at + m_v10_zs : (m3s == 9.0 ? gen::clamp((m_v10_pn - 60.0) / 48.0, -1.0, 1.0) : (m3s == 10.0 ? m_v10_rn : 0.0)))))))))) * m3a; m_mdc = m_mdc + (m3d == 1.0 ? mx : 0.0); mdr = mdr + (m3d == 2.0 ? mx : 0.0); mdp = mdp + (m3d == 3.0 ? mx : 0.0); mdw = mdw + (m3d == 4.0 ? mx : 0.0); mds = mds + (m3d == 5.0 ? mx : 0.0); mdv = mdv + (m3d == 6.0 ? mx : 0.0); mdn = mdn + (m3d == 7.0 ? mx : 0.0); mde = mde + (m3d == 8.0 ? mx : 0.0); }
          if (m4d > 0.5 && m4s > 0.5) { mx = (m4s == 1.0 ? m_lfo : (m4s == 2.0 ? m_lfo2 : (m4s == 3.0 ? m_v10_e1 : (m4s == 4.0 ? m_v10_e2 : (m4s == 5.0 ? m_v10_e3 : (m4s == 6.0 ? m_v10_vel : (m4s == 7.0 ? mw : (m4s == 8.0 ? at + m_v10_zs : (m4s == 9.0 ? gen::clamp((m_v10_pn - 60.0) / 48.0, -1.0, 1.0) : (m4s == 10.0 ? m_v10_rn : 0.0)))))))))) * m4a; m_mdc = m_mdc + (m4d == 1.0 ? mx : 0.0); mdr = mdr + (m4d == 2.0 ? mx : 0.0); mdp = mdp + (m4d == 3.0 ? mx : 0.0); mdw = mdw + (m4d == 4.0 ? mx : 0.0); mds = mds + (m4d == 5.0 ? mx : 0.0); mdv = mdv + (m4d == 6.0 ? mx : 0.0); mdn = mdn + (m4d == 7.0 ? mx : 0.0); mde = mde + (m4d == 8.0 ? mx : 0.0); }
          if (m5d > 0.5 && m5s > 0.5) { mx = (m5s == 1.0 ? m_lfo : (m5s == 2.0 ? m_lfo2 : (m5s == 3.0 ? m_v10_e1 : (m5s == 4.0 ? m_v10_e2 : (m5s == 5.0 ? m_v10_e3 : (m5s == 6.0 ? m_v10_vel : (m5s == 7.0 ? mw : (m5s == 8.0 ? at + m_v10_zs : (m5s == 9.0 ? gen::clamp((m_v10_pn - 60.0) / 48.0, -1.0, 1.0) : (m5s == 10.0 ? m_v10_rn : 0.0)))))))))) * m5a; m_mdc = m_mdc + (m5d == 1.0 ? mx : 0.0); mdr = mdr + (m5d == 2.0 ? mx : 0.0); mdp = mdp + (m5d == 3.0 ? mx : 0.0); mdw = mdw + (m5d == 4.0 ? mx : 0.0); mds = mds + (m5d == 5.0 ? mx : 0.0); mdv = mdv + (m5d == 6.0 ? mx : 0.0); mdn = mdn + (m5d == 7.0 ? mx : 0.0); mde = mde + (m5d == 8.0 ? mx : 0.0); }
          if (m6d > 0.5 && m6s > 0.5) { mx = (m6s == 1.0 ? m_lfo : (m6s == 2.0 ? m_lfo2 : (m6s == 3.0 ? m_v10_e1 : (m6s == 4.0 ? m_v10_e2 : (m6s == 5.0 ? m_v10_e3 : (m6s == 6.0 ? m_v10_vel : (m6s == 7.0 ? mw : (m6s == 8.0 ? at + m_v10_zs : (m6s == 9.0 ? gen::clamp((m_v10_pn - 60.0) / 48.0, -1.0, 1.0) : (m6s == 10.0 ? m_v10_rn : 0.0)))))))))) * m6a; m_mdc = m_mdc + (m6d == 1.0 ? mx : 0.0); mdr = mdr + (m6d == 2.0 ? mx : 0.0); mdp = mdp + (m6d == 3.0 ? mx : 0.0); mdw = mdw + (m6d == 4.0 ? mx : 0.0); mds = mds + (m6d == 5.0 ? mx : 0.0); mdv = mdv + (m6d == 6.0 ? mx : 0.0); mdn = mdn + (m6d == 7.0 ? mx : 0.0); mde = mde + (m6d == 8.0 ? mx : 0.0); }
          if (m7d > 0.5 && m7s > 0.5) { mx = (m7s == 1.0 ? m_lfo : (m7s == 2.0 ? m_lfo2 : (m7s == 3.0 ? m_v10_e1 : (m7s == 4.0 ? m_v10_e2 : (m7s == 5.0 ? m_v10_e3 : (m7s == 6.0 ? m_v10_vel : (m7s == 7.0 ? mw : (m7s == 8.0 ? at + m_v10_zs : (m7s == 9.0 ? gen::clamp((m_v10_pn - 60.0) / 48.0, -1.0, 1.0) : (m7s == 10.0 ? m_v10_rn : 0.0)))))))))) * m7a; m_mdc = m_mdc + (m7d == 1.0 ? mx : 0.0); mdr = mdr + (m7d == 2.0 ? mx : 0.0); mdp = mdp + (m7d == 3.0 ? mx : 0.0); mdw = mdw + (m7d == 4.0 ? mx : 0.0); mds = mds + (m7d == 5.0 ? mx : 0.0); mdv = mdv + (m7d == 6.0 ? mx : 0.0); mdn = mdn + (m7d == 7.0 ? mx : 0.0); mde = mde + (m7d == 8.0 ? mx : 0.0); }
          if (m8d > 0.5 && m8s > 0.5) { mx = (m8s == 1.0 ? m_lfo : (m8s == 2.0 ? m_lfo2 : (m8s == 3.0 ? m_v10_e1 : (m8s == 4.0 ? m_v10_e2 : (m8s == 5.0 ? m_v10_e3 : (m8s == 6.0 ? m_v10_vel : (m8s == 7.0 ? mw : (m8s == 8.0 ? at + m_v10_zs : (m8s == 9.0 ? gen::clamp((m_v10_pn - 60.0) / 48.0, -1.0, 1.0) : (m8s == 10.0 ? m_v10_rn : 0.0)))))))))) * m8a; m_mdc = m_mdc + (m8d == 1.0 ? mx : 0.0); mdr = mdr + (m8d == 2.0 ? mx : 0.0); mdp = mdp + (m8d == 3.0 ? mx : 0.0); mdw = mdw + (m8d == 4.0 ? mx : 0.0); mds = mds + (m8d == 5.0 ? mx : 0.0); mdv = mdv + (m8d == 6.0 ? mx : 0.0); mdn = mdn + (m8d == 7.0 ? mx : 0.0); mde = mde + (m8d == 8.0 ? mx : 0.0); }
          m_pn = m_pn + mdp * 24.0;
          m_fq = gen::clamp(440.0 * std::pow(2.0, (m_pn - 69.0) / 12.0), 4.0, m_sr * 0.45);
          m_dt = m_fq / m_sr;
          m_v10_ph = m_v10_ph + m_dt;
          if (m_v10_ph >= 1.0) { m_v10_ph = m_v10_ph - 1.0; }
          m_v10_p2 = m_v10_p2 + m_dt * 0.5;
          if (m_v10_p2 >= 1.0) { m_v10_p2 = m_v10_p2 - 1.0; }
          m_q0 = m_v10_ph;
        m_b0 = m_q0 < m_dt ? (m_q0 / m_dt) * 2.0 - (m_q0 / m_dt) * (m_q0 / m_dt) - 1.0 : (m_q0 > 1.0 - m_dt ? ((m_q0 - 1.0) / m_dt) * ((m_q0 - 1.0) / m_dt) + ((m_q0 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_saw = 2.0 * m_q0 - 1.0 - m_b0;
          m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_pwmv + mdw * 0.48, 0.02, 0.98);
          m_q1 = m_q0 + 1.0 - m_pwv;
          m_q1 = m_q1 - std::floor(m_q1);
        m_b1 = m_q1 < m_dt ? (m_q1 / m_dt) * 2.0 - (m_q1 / m_dt) * (m_q1 / m_dt) - 1.0 : (m_q1 > 1.0 - m_dt ? ((m_q1 - 1.0) / m_dt) * ((m_q1 - 1.0) / m_dt) + ((m_q1 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_pul = (m_q0 < m_pwv ? 1.0 : -1.0) + m_b0 - m_b1;
          m_q2 = m_v10_p2;
          m_dt2 = m_dt * 0.5;
        m_b2 = m_q2 < m_dt2 ? (m_q2 / m_dt2) * 2.0 - (m_q2 / m_dt2) * (m_q2 / m_dt2) - 1.0 : (m_q2 > 1.0 - m_dt2 ? ((m_q2 - 1.0) / m_dt2) * ((m_q2 - 1.0) / m_dt2) + ((m_q2 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_q3 = m_q2 + 0.5;
          m_q3 = m_q3 - std::floor(m_q3);
        m_b3 = m_q3 < m_dt2 ? (m_q3 / m_dt2) * 2.0 - (m_q3 / m_dt2) * (m_q3 / m_dt2) - 1.0 : (m_q3 > 1.0 - m_dt2 ? ((m_q3 - 1.0) / m_dt2) * ((m_q3 - 1.0) / m_dt2) + ((m_q3 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_sq = (m_q2 < 0.5 ? 1.0 : -1.0) + m_b2 - m_b3;
          m_osc = (vform < 0.5 ? m_saw : (vform < 1.5 ? m_pul : (m_saw + m_pul) * 0.62)) + m_sq * (mds == 0.0 ? sub : gen::clamp(sub + mds, 0.0, 1.0)) * 0.8;
          m_fm = m_v10_e1 * (eg1 + mde) * (1.0 - velf + velf * m_v10_vel) * 7.0 + m_lfo * m_lcv * 3.0 + (m_v10_pn - 60.0) / 12.0 * kbd + m_mz * mwcut * 4.0 + (m_sm == 1.0 ? m_vy * 4.186 : 0.0);
          m_fc = gen::clamp(m_cutB * 1.0900 * std::pow(2.0, m_fm + m_mdc * 9.966), 18.0, m_sr * 0.42);
          m_rv = gen::clamp(res + mdr, 0.0, 1.0);
          m_kkv = mdr == 0.0 ? m_kk : m_rv * m_rv * 4.3;
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v10_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v10_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v10_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v10_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_osc * 0.5) + m_lSg) / (1.0 + (m_kkv) * m_lG4);
        m_lu = std::tanh((m_osc * 0.5) - (m_kkv) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v10_f_s1 = 2.0 * m_ly1 - m_v10_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v10_f_s2 = 2.0 * m_ly2 - m_v10_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v10_f_s3 = 2.0 * m_ly3 - m_v10_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v10_f_s4 = 2.0 * m_ly4 - m_v10_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kkv) * 0.65);
          m_ampm = m_v10_e2 * (1.0 - vela + vela * m_v10_vel) * (1.0 - m_lav * 0.5 * (1.0 - m_lfo)) * gen::clamp(std::pow(2.0, (m_v10_pn - 60.0) / 24.0 * kbda), 0.1, 4.0);
          m_sv = m_flt * m_ampm * m_ug * (mdv == 0.0 ? 1.0 : gen::clamp(1.0 + mdv, 0.0, 2.0));
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.0) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 - mdn, 0.0, 1.0));
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.06) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 + mdn, 0.0, 1.0));
          m_me = gen::max(m_me, m_v10_e2);
          m_mask = m_mask + 1024.0;
        }
        if (t11 != m_v11_lt) { m_v11_lt = t11; m_v11_s1 = 1.0; m_v11_s2 = 1.0; m_v11_vel = g11; m_v11_s3 = 1.0; m_mrs = m_mrs * 1664525.0 + 1013904223.0; m_mrs = m_mrs - std::floor(m_mrs / 4294967296.0) * 4294967296.0; m_v11_rn = m_mrs / 2147483648.0 - 1.0; }
        if (g11 <= 0.0 && m_v11_s2 > 0.0 && m_v11_s2 < 3.0) { m_v11_s1 = 3.0; m_v11_s2 = 3.0; m_v11_s3 = 3.0; }
        if (m_v11_s3 == 1.0) { m_v11_e3 = m_v11_e3 + 1.0 / (m_sr * m_e3A); if (m_v11_e3 >= 1.0) { m_v11_e3 = 1.0; m_v11_s3 = 2.0; } }
        else if (m_v11_s3 == 2.0) { m_v11_e3 = m_v11_e3 + (e3s - m_v11_e3) * m_e3D; }
        else if (m_v11_s3 == 3.0) { m_v11_e3 = m_v11_e3 - m_v11_e3 * m_e3R; }
        if (m_v11_s1 == 1.0) { m_v11_e1 = m_v11_e1 + 1.0 / (m_sr * m_fA); if (m_v11_e1 >= 1.0) { m_v11_e1 = 1.0; m_v11_s1 = 2.0; } }
        else if (m_v11_s1 == 2.0) { m_v11_e1 = m_v11_e1 + (fs - m_v11_e1) * m_fD; }
        else if (m_v11_s1 == 3.0) { m_v11_e1 = m_v11_e1 - m_v11_e1 * m_fR; }
        if (m_v11_s2 == 1.0) { m_v11_e2 = m_v11_e2 + 1.0 / (m_sr * m_aA); if (m_v11_e2 >= 1.0) { m_v11_e2 = 1.0; m_v11_s2 = 2.0; } }
        else if (m_v11_s2 == 2.0) { m_v11_e2 = m_v11_e2 + (asus - m_v11_e2) * m_aD; }
        else if (m_v11_s2 == 3.0) { m_v11_e2 = m_v11_e2 - m_v11_e2 * m_aR; if (m_v11_e2 < 0.0002) { m_v11_e2 = 0.0; m_v11_s2 = 0.0; } }
        if (m_v11_s2 > 0.0) {
          m_v11_bs = m_v11_bs + (eb11 - m_v11_bs) * m_ek;
          m_v11_ys = m_v11_ys + (es11 - m_v11_ys) * m_ek;
          m_v11_zs = m_v11_zs + (ep11 - m_v11_zs) * m_ek;
          m_ymxn = gen::max(m_ymxn, m_v11_ys);
          m_vy = m_v11_ys;
          m_mz = mw + at + m_v11_zs;
          m_vo = gen::min(1.0, lfoosc + (m_sm == 2.0 ? m_vy * 0.28 : 0.0));
          m_vibv = (m_vo * m_vo + m_mz * mwosc * 0.35) * 12.0 * m_lfo;
          m_pwmv = m_lfo * gen::min(1.0, lfopwm + (m_sm == 4.0 ? m_vy * 0.8 : 0.0)) * 0.45;
          m_lcv = gen::min(1.0, lfocut + (m_sm == 5.0 ? m_vy * 0.6 : 0.0));
          m_lav = gen::min(1.0, lfoamp + (m_sm == 3.0 ? m_vy * 0.7 : 0.0));
          m_v11_pn = m_v11_pn + (n11 + detune * detune * 0.6 * 0.1 - m_v11_pn) * m_cg;
          m_v11_dp = gen::wrap(m_v11_dp + 0.323 / m_sr, 0.0, 1.0);
          m_pn = m_v11_pn + m_bs + m_v11_bs + m_vibv + std::sin(gen::kTwoPi * m_v11_dp) * 0.045 + std::sin(gen::kTwoPi * m_v11_dp * 2.7) * 0.02;
          m_mdc = 0.0; mdr = 0.0; mdp = 0.0; mdw = 0.0; mds = 0.0; mdv = 0.0; mdn = 0.0; mde = 0.0;
          if (m1d > 0.5 && m1s > 0.5) { mx = (m1s == 1.0 ? m_lfo : (m1s == 2.0 ? m_lfo2 : (m1s == 3.0 ? m_v11_e1 : (m1s == 4.0 ? m_v11_e2 : (m1s == 5.0 ? m_v11_e3 : (m1s == 6.0 ? m_v11_vel : (m1s == 7.0 ? mw : (m1s == 8.0 ? at + m_v11_zs : (m1s == 9.0 ? gen::clamp((m_v11_pn - 60.0) / 48.0, -1.0, 1.0) : (m1s == 10.0 ? m_v11_rn : 0.0)))))))))) * m1a; m_mdc = m_mdc + (m1d == 1.0 ? mx : 0.0); mdr = mdr + (m1d == 2.0 ? mx : 0.0); mdp = mdp + (m1d == 3.0 ? mx : 0.0); mdw = mdw + (m1d == 4.0 ? mx : 0.0); mds = mds + (m1d == 5.0 ? mx : 0.0); mdv = mdv + (m1d == 6.0 ? mx : 0.0); mdn = mdn + (m1d == 7.0 ? mx : 0.0); mde = mde + (m1d == 8.0 ? mx : 0.0); }
          if (m2d > 0.5 && m2s > 0.5) { mx = (m2s == 1.0 ? m_lfo : (m2s == 2.0 ? m_lfo2 : (m2s == 3.0 ? m_v11_e1 : (m2s == 4.0 ? m_v11_e2 : (m2s == 5.0 ? m_v11_e3 : (m2s == 6.0 ? m_v11_vel : (m2s == 7.0 ? mw : (m2s == 8.0 ? at + m_v11_zs : (m2s == 9.0 ? gen::clamp((m_v11_pn - 60.0) / 48.0, -1.0, 1.0) : (m2s == 10.0 ? m_v11_rn : 0.0)))))))))) * m2a; m_mdc = m_mdc + (m2d == 1.0 ? mx : 0.0); mdr = mdr + (m2d == 2.0 ? mx : 0.0); mdp = mdp + (m2d == 3.0 ? mx : 0.0); mdw = mdw + (m2d == 4.0 ? mx : 0.0); mds = mds + (m2d == 5.0 ? mx : 0.0); mdv = mdv + (m2d == 6.0 ? mx : 0.0); mdn = mdn + (m2d == 7.0 ? mx : 0.0); mde = mde + (m2d == 8.0 ? mx : 0.0); }
          if (m3d > 0.5 && m3s > 0.5) { mx = (m3s == 1.0 ? m_lfo : (m3s == 2.0 ? m_lfo2 : (m3s == 3.0 ? m_v11_e1 : (m3s == 4.0 ? m_v11_e2 : (m3s == 5.0 ? m_v11_e3 : (m3s == 6.0 ? m_v11_vel : (m3s == 7.0 ? mw : (m3s == 8.0 ? at + m_v11_zs : (m3s == 9.0 ? gen::clamp((m_v11_pn - 60.0) / 48.0, -1.0, 1.0) : (m3s == 10.0 ? m_v11_rn : 0.0)))))))))) * m3a; m_mdc = m_mdc + (m3d == 1.0 ? mx : 0.0); mdr = mdr + (m3d == 2.0 ? mx : 0.0); mdp = mdp + (m3d == 3.0 ? mx : 0.0); mdw = mdw + (m3d == 4.0 ? mx : 0.0); mds = mds + (m3d == 5.0 ? mx : 0.0); mdv = mdv + (m3d == 6.0 ? mx : 0.0); mdn = mdn + (m3d == 7.0 ? mx : 0.0); mde = mde + (m3d == 8.0 ? mx : 0.0); }
          if (m4d > 0.5 && m4s > 0.5) { mx = (m4s == 1.0 ? m_lfo : (m4s == 2.0 ? m_lfo2 : (m4s == 3.0 ? m_v11_e1 : (m4s == 4.0 ? m_v11_e2 : (m4s == 5.0 ? m_v11_e3 : (m4s == 6.0 ? m_v11_vel : (m4s == 7.0 ? mw : (m4s == 8.0 ? at + m_v11_zs : (m4s == 9.0 ? gen::clamp((m_v11_pn - 60.0) / 48.0, -1.0, 1.0) : (m4s == 10.0 ? m_v11_rn : 0.0)))))))))) * m4a; m_mdc = m_mdc + (m4d == 1.0 ? mx : 0.0); mdr = mdr + (m4d == 2.0 ? mx : 0.0); mdp = mdp + (m4d == 3.0 ? mx : 0.0); mdw = mdw + (m4d == 4.0 ? mx : 0.0); mds = mds + (m4d == 5.0 ? mx : 0.0); mdv = mdv + (m4d == 6.0 ? mx : 0.0); mdn = mdn + (m4d == 7.0 ? mx : 0.0); mde = mde + (m4d == 8.0 ? mx : 0.0); }
          if (m5d > 0.5 && m5s > 0.5) { mx = (m5s == 1.0 ? m_lfo : (m5s == 2.0 ? m_lfo2 : (m5s == 3.0 ? m_v11_e1 : (m5s == 4.0 ? m_v11_e2 : (m5s == 5.0 ? m_v11_e3 : (m5s == 6.0 ? m_v11_vel : (m5s == 7.0 ? mw : (m5s == 8.0 ? at + m_v11_zs : (m5s == 9.0 ? gen::clamp((m_v11_pn - 60.0) / 48.0, -1.0, 1.0) : (m5s == 10.0 ? m_v11_rn : 0.0)))))))))) * m5a; m_mdc = m_mdc + (m5d == 1.0 ? mx : 0.0); mdr = mdr + (m5d == 2.0 ? mx : 0.0); mdp = mdp + (m5d == 3.0 ? mx : 0.0); mdw = mdw + (m5d == 4.0 ? mx : 0.0); mds = mds + (m5d == 5.0 ? mx : 0.0); mdv = mdv + (m5d == 6.0 ? mx : 0.0); mdn = mdn + (m5d == 7.0 ? mx : 0.0); mde = mde + (m5d == 8.0 ? mx : 0.0); }
          if (m6d > 0.5 && m6s > 0.5) { mx = (m6s == 1.0 ? m_lfo : (m6s == 2.0 ? m_lfo2 : (m6s == 3.0 ? m_v11_e1 : (m6s == 4.0 ? m_v11_e2 : (m6s == 5.0 ? m_v11_e3 : (m6s == 6.0 ? m_v11_vel : (m6s == 7.0 ? mw : (m6s == 8.0 ? at + m_v11_zs : (m6s == 9.0 ? gen::clamp((m_v11_pn - 60.0) / 48.0, -1.0, 1.0) : (m6s == 10.0 ? m_v11_rn : 0.0)))))))))) * m6a; m_mdc = m_mdc + (m6d == 1.0 ? mx : 0.0); mdr = mdr + (m6d == 2.0 ? mx : 0.0); mdp = mdp + (m6d == 3.0 ? mx : 0.0); mdw = mdw + (m6d == 4.0 ? mx : 0.0); mds = mds + (m6d == 5.0 ? mx : 0.0); mdv = mdv + (m6d == 6.0 ? mx : 0.0); mdn = mdn + (m6d == 7.0 ? mx : 0.0); mde = mde + (m6d == 8.0 ? mx : 0.0); }
          if (m7d > 0.5 && m7s > 0.5) { mx = (m7s == 1.0 ? m_lfo : (m7s == 2.0 ? m_lfo2 : (m7s == 3.0 ? m_v11_e1 : (m7s == 4.0 ? m_v11_e2 : (m7s == 5.0 ? m_v11_e3 : (m7s == 6.0 ? m_v11_vel : (m7s == 7.0 ? mw : (m7s == 8.0 ? at + m_v11_zs : (m7s == 9.0 ? gen::clamp((m_v11_pn - 60.0) / 48.0, -1.0, 1.0) : (m7s == 10.0 ? m_v11_rn : 0.0)))))))))) * m7a; m_mdc = m_mdc + (m7d == 1.0 ? mx : 0.0); mdr = mdr + (m7d == 2.0 ? mx : 0.0); mdp = mdp + (m7d == 3.0 ? mx : 0.0); mdw = mdw + (m7d == 4.0 ? mx : 0.0); mds = mds + (m7d == 5.0 ? mx : 0.0); mdv = mdv + (m7d == 6.0 ? mx : 0.0); mdn = mdn + (m7d == 7.0 ? mx : 0.0); mde = mde + (m7d == 8.0 ? mx : 0.0); }
          if (m8d > 0.5 && m8s > 0.5) { mx = (m8s == 1.0 ? m_lfo : (m8s == 2.0 ? m_lfo2 : (m8s == 3.0 ? m_v11_e1 : (m8s == 4.0 ? m_v11_e2 : (m8s == 5.0 ? m_v11_e3 : (m8s == 6.0 ? m_v11_vel : (m8s == 7.0 ? mw : (m8s == 8.0 ? at + m_v11_zs : (m8s == 9.0 ? gen::clamp((m_v11_pn - 60.0) / 48.0, -1.0, 1.0) : (m8s == 10.0 ? m_v11_rn : 0.0)))))))))) * m8a; m_mdc = m_mdc + (m8d == 1.0 ? mx : 0.0); mdr = mdr + (m8d == 2.0 ? mx : 0.0); mdp = mdp + (m8d == 3.0 ? mx : 0.0); mdw = mdw + (m8d == 4.0 ? mx : 0.0); mds = mds + (m8d == 5.0 ? mx : 0.0); mdv = mdv + (m8d == 6.0 ? mx : 0.0); mdn = mdn + (m8d == 7.0 ? mx : 0.0); mde = mde + (m8d == 8.0 ? mx : 0.0); }
          m_pn = m_pn + mdp * 24.0;
          m_fq = gen::clamp(440.0 * std::pow(2.0, (m_pn - 69.0) / 12.0), 4.0, m_sr * 0.45);
          m_dt = m_fq / m_sr;
          m_v11_ph = m_v11_ph + m_dt;
          if (m_v11_ph >= 1.0) { m_v11_ph = m_v11_ph - 1.0; }
          m_v11_p2 = m_v11_p2 + m_dt * 0.5;
          if (m_v11_p2 >= 1.0) { m_v11_p2 = m_v11_p2 - 1.0; }
          m_q0 = m_v11_ph;
        m_b0 = m_q0 < m_dt ? (m_q0 / m_dt) * 2.0 - (m_q0 / m_dt) * (m_q0 / m_dt) - 1.0 : (m_q0 > 1.0 - m_dt ? ((m_q0 - 1.0) / m_dt) * ((m_q0 - 1.0) / m_dt) + ((m_q0 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_saw = 2.0 * m_q0 - 1.0 - m_b0;
          m_pwv = gen::clamp(pw * 0.96 + 0.02 + m_pwmv + mdw * 0.48, 0.02, 0.98);
          m_q1 = m_q0 + 1.0 - m_pwv;
          m_q1 = m_q1 - std::floor(m_q1);
        m_b1 = m_q1 < m_dt ? (m_q1 / m_dt) * 2.0 - (m_q1 / m_dt) * (m_q1 / m_dt) - 1.0 : (m_q1 > 1.0 - m_dt ? ((m_q1 - 1.0) / m_dt) * ((m_q1 - 1.0) / m_dt) + ((m_q1 - 1.0) / m_dt) * 2.0 + 1.0 : 0.0);
          m_pul = (m_q0 < m_pwv ? 1.0 : -1.0) + m_b0 - m_b1;
          m_q2 = m_v11_p2;
          m_dt2 = m_dt * 0.5;
        m_b2 = m_q2 < m_dt2 ? (m_q2 / m_dt2) * 2.0 - (m_q2 / m_dt2) * (m_q2 / m_dt2) - 1.0 : (m_q2 > 1.0 - m_dt2 ? ((m_q2 - 1.0) / m_dt2) * ((m_q2 - 1.0) / m_dt2) + ((m_q2 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_q3 = m_q2 + 0.5;
          m_q3 = m_q3 - std::floor(m_q3);
        m_b3 = m_q3 < m_dt2 ? (m_q3 / m_dt2) * 2.0 - (m_q3 / m_dt2) * (m_q3 / m_dt2) - 1.0 : (m_q3 > 1.0 - m_dt2 ? ((m_q3 - 1.0) / m_dt2) * ((m_q3 - 1.0) / m_dt2) + ((m_q3 - 1.0) / m_dt2) * 2.0 + 1.0 : 0.0);
          m_sq = (m_q2 < 0.5 ? 1.0 : -1.0) + m_b2 - m_b3;
          m_osc = (vform < 0.5 ? m_saw : (vform < 1.5 ? m_pul : (m_saw + m_pul) * 0.62)) + m_sq * (mds == 0.0 ? sub : gen::clamp(sub + mds, 0.0, 1.0)) * 0.8;
          m_fm = m_v11_e1 * (eg1 + mde) * (1.0 - velf + velf * m_v11_vel) * 7.0 + m_lfo * m_lcv * 3.0 + (m_v11_pn - 60.0) / 12.0 * kbd + m_mz * mwcut * 4.0 + (m_sm == 1.0 ? m_vy * 4.186 : 0.0);
          m_fc = gen::clamp(m_cutB * 1.1020 * std::pow(2.0, m_fm + m_mdc * 9.966), 18.0, m_sr * 0.42);
          m_rv = gen::clamp(res + mdr, 0.0, 1.0);
          m_kkv = mdr == 0.0 ? m_kk : m_rv * m_rv * 4.3;
        m_lg = std::tan(gen::kPi * m_fc / m_sr);
        m_lG = m_lg / (1.0 + m_lg);
        m_lb1 = m_v11_f_s1 / (1.0 + m_lg);
        m_lb2 = m_v11_f_s2 / (1.0 + m_lg);
        m_lb3 = m_v11_f_s3 / (1.0 + m_lg);
        m_lb4 = m_v11_f_s4 / (1.0 + m_lg);
        m_lG2 = m_lG * m_lG;
        m_lG4 = m_lG2 * m_lG2;
        m_lSg = m_lG2 * m_lG * m_lb1 + m_lG2 * m_lb2 + m_lG * m_lb3 + m_lb4;
        m_ly4e = (m_lG4 * (m_osc * 0.5) + m_lSg) / (1.0 + (m_kkv) * m_lG4);
        m_lu = std::tanh((m_osc * 0.5) - (m_kkv) * m_ly4e);
        m_ly1 = m_lG * m_lu + m_lb1;
        m_v11_f_s1 = 2.0 * m_ly1 - m_v11_f_s1;
        m_ly2 = m_lG * m_ly1 + m_lb2;
        m_v11_f_s2 = 2.0 * m_ly2 - m_v11_f_s2;
        m_ly3 = m_lG * m_ly2 + m_lb3;
        m_v11_f_s3 = 2.0 * m_ly3 - m_v11_f_s3;
        m_ly4 = m_lG * m_ly3 + m_lb4;
        m_v11_f_s4 = 2.0 * m_ly4 - m_v11_f_s4;
        m_flt = m_ly4 * (1.0 + (m_kkv) * 0.65);
          m_ampm = m_v11_e2 * (1.0 - vela + vela * m_v11_vel) * (1.0 - m_lav * 0.5 * (1.0 - m_lfo)) * gen::clamp(std::pow(2.0, (m_v11_pn - 60.0) / 24.0 * kbda), 0.1, 4.0);
          m_sv = m_flt * m_ampm * m_ug * (mdv == 0.0 ? 1.0 : gen::clamp(1.0 + mdv, 0.0, 2.0));
          m_xL = m_xL + m_sv * (1.0 - m_spread * 0.06) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 - mdn, 0.0, 1.0));
          m_xR = m_xR + m_sv * (1.0 - m_spread * 0.0) * (mdn == 0.0 ? 1.0 : gen::clamp(1.0 + mdn, 0.0, 1.0));
          m_me = gen::max(m_me, m_v11_e2);
          m_mask = m_mask + 2048.0;
        }
        m_ymx = m_ymxn;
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

}  // namespace blonda::brismpe
