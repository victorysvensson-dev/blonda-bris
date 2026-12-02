// GENERERAD FIL – ändra inte för hand.
// Källa: generator/rytm.py
// Översatt med generator/genexpr2cpp.py från samma GenExpr som Max for Live-pluggen kör.
#pragma once
#include "blonda/gen_runtime.h"
#include <cstring>

namespace blonda::rytm {

struct RytmDsp {
    static constexpr int kNumOutputs = 4;
    static constexpr int kNumGenParams = 54;
    double samplerate = 48000.0;
    gen::Noise rng;

    // Param (sätts utifrån)
    double bdlev = 0.85;
    double bdtun = 0.5;
    double bddec = 0.45;
    double bdton = 0.5;
    double sdlev = 0.7;
    double sdtun = 0.5;
    double sddec = 0.45;
    double sdton = 0.5;
    double rslev = 0.55;
    double rstun = 0.5;
    double rsdec = 0.4;
    double rston = 0.5;
    double cplev = 0.65;
    double cptun = 0.5;
    double cpdec = 0.45;
    double cpton = 0.5;
    double chlev = 0.5;
    double chtun = 0.5;
    double chdec = 0.35;
    double chton = 0.5;
    double ohlev = 0.45;
    double ohtun = 0.5;
    double ohdec = 0.45;
    double ohton = 0.5;
    double tmlev = 0.65;
    double tmtun = 0.5;
    double tmdec = 0.45;
    double tmton = 0.5;
    double cblev = 0.45;
    double cbtun = 0.5;
    double cbdec = 0.4;
    double cbton = 0.5;
    double maskin = 0.0;
    double bits = 0.0;
    double samp = 0.0;
    double drv = 0.0;
    double vol = 0.75;
    double g0 = 0.0;
    double t0 = 0.0;
    double g1 = 0.0;
    double t1 = 0.0;
    double g2 = 0.0;
    double t2 = 0.0;
    double g3 = 0.0;
    double t3 = 0.0;
    double g4 = 0.0;
    double t4 = 0.0;
    double g5 = 0.0;
    double t5 = 0.0;
    double g6 = 0.0;
    double t6 = 0.0;
    double g7 = 0.0;
    double t7 = 0.0;
    double n6 = 0.0;

    // History (tillstånd mellan sampel)
    double m_pk = 0.0;
    double m_oh_ck = 0.0;
    double m_dcxL = 0.0;
    double m_dcyL = 0.0;
    double m_dcxR = 0.0;
    double m_dcyR = 0.0;
    double m_crph = 0.0;
    double m_crL = 0.0;
    double m_crR = 0.0;
    double m_bd_lt = 0.0;
    double m_bd_on = 0.0;
    double m_bd_vel = 0.0;
    double m_bd_ae = 0.0;
    double m_bd_pe = 0.0;
    double m_bd_p2 = 0.0;
    double m_bd_ce = 0.0;
    double m_bd_ph = 0.0;
    double m_bdf_a = 0.0;
    double m_bdf_b = 0.0;
    double m_sd_lt = 0.0;
    double m_sd_on = 0.0;
    double m_sd_vel = 0.0;
    double m_sd_be = 0.0;
    double m_sd_ne = 0.0;
    double m_sd_pe = 0.0;
    double m_sd_p1 = 0.0;
    double m_sd_p2 = 0.0;
    double m_sdf_a = 0.0;
    double m_sdf_b = 0.0;
    double m_rs_lt = 0.0;
    double m_rs_on = 0.0;
    double m_rs_vel = 0.0;
    double m_rs_e = 0.0;
    double m_rs_ce = 0.0;
    double m_rs_p1 = 0.0;
    double m_rs_p2 = 0.0;
    double m_rsf_a = 0.0;
    double m_rsf_b = 0.0;
    double m_cp_lt = 0.0;
    double m_cp_on = 0.0;
    double m_cp_vel = 0.0;
    double m_cp_c = 0.0;
    double m_cp_n = 0.0;
    double m_cp_be = 0.0;
    double m_cp_te = 0.0;
    double m_cpf_a = 0.0;
    double m_cpf_b = 0.0;
    double m_ch_lt = 0.0;
    double m_ch_on = 0.0;
    double m_ch_vel = 0.0;
    double m_ch_e = 0.0;
    double m_chf_a = 0.0;
    double m_chf_b = 0.0;
    double m_ch_q0 = 0.0;
    double m_ch_q1 = 0.137;
    double m_ch_q2 = 0.274;
    double m_ch_q3 = 0.411;
    double m_ch_q4 = 0.548;
    double m_ch_q5 = 0.685;
    double m_oh_lt = 0.0;
    double m_oh_on = 0.0;
    double m_oh_vel = 0.0;
    double m_oh_e = 0.0;
    double m_ohf_a = 0.0;
    double m_ohf_b = 0.0;
    double m_oh_q0 = 0.0;
    double m_oh_q1 = 0.137;
    double m_oh_q2 = 0.274;
    double m_oh_q3 = 0.411;
    double m_oh_q4 = 0.548;
    double m_oh_q5 = 0.685;
    double m_tm_lt = 0.0;
    double m_tm_on = 0.0;
    double m_tm_vel = 0.0;
    double m_tm_ae = 0.0;
    double m_tm_pe = 0.0;
    double m_tm_ce = 0.0;
    double m_tm_ph = 0.0;
    double m_cb_lt = 0.0;
    double m_cb_on = 0.0;
    double m_cb_vel = 0.0;
    double m_cb_e1 = 0.0;
    double m_cb_e2 = 0.0;
    double m_cb_q1 = 0.0;
    double m_cb_q2 = 0.0;
    double m_cbf_a = 0.0;
    double m_cbf_b = 0.0;

    // Data (minnesbuffertar)

    // nollställ allt tillstånd (som när gen~ laddas)
    void reset() {
        m_pk = 0.0;
        m_oh_ck = 0.0;
        m_dcxL = 0.0;
        m_dcyL = 0.0;
        m_dcxR = 0.0;
        m_dcyR = 0.0;
        m_crph = 0.0;
        m_crL = 0.0;
        m_crR = 0.0;
        m_bd_lt = 0.0;
        m_bd_on = 0.0;
        m_bd_vel = 0.0;
        m_bd_ae = 0.0;
        m_bd_pe = 0.0;
        m_bd_p2 = 0.0;
        m_bd_ce = 0.0;
        m_bd_ph = 0.0;
        m_bdf_a = 0.0;
        m_bdf_b = 0.0;
        m_sd_lt = 0.0;
        m_sd_on = 0.0;
        m_sd_vel = 0.0;
        m_sd_be = 0.0;
        m_sd_ne = 0.0;
        m_sd_pe = 0.0;
        m_sd_p1 = 0.0;
        m_sd_p2 = 0.0;
        m_sdf_a = 0.0;
        m_sdf_b = 0.0;
        m_rs_lt = 0.0;
        m_rs_on = 0.0;
        m_rs_vel = 0.0;
        m_rs_e = 0.0;
        m_rs_ce = 0.0;
        m_rs_p1 = 0.0;
        m_rs_p2 = 0.0;
        m_rsf_a = 0.0;
        m_rsf_b = 0.0;
        m_cp_lt = 0.0;
        m_cp_on = 0.0;
        m_cp_vel = 0.0;
        m_cp_c = 0.0;
        m_cp_n = 0.0;
        m_cp_be = 0.0;
        m_cp_te = 0.0;
        m_cpf_a = 0.0;
        m_cpf_b = 0.0;
        m_ch_lt = 0.0;
        m_ch_on = 0.0;
        m_ch_vel = 0.0;
        m_ch_e = 0.0;
        m_chf_a = 0.0;
        m_chf_b = 0.0;
        m_ch_q0 = 0.0;
        m_ch_q1 = 0.137;
        m_ch_q2 = 0.274;
        m_ch_q3 = 0.411;
        m_ch_q4 = 0.548;
        m_ch_q5 = 0.685;
        m_oh_lt = 0.0;
        m_oh_on = 0.0;
        m_oh_vel = 0.0;
        m_oh_e = 0.0;
        m_ohf_a = 0.0;
        m_ohf_b = 0.0;
        m_oh_q0 = 0.0;
        m_oh_q1 = 0.137;
        m_oh_q2 = 0.274;
        m_oh_q3 = 0.411;
        m_oh_q4 = 0.548;
        m_oh_q5 = 0.685;
        m_tm_lt = 0.0;
        m_tm_on = 0.0;
        m_tm_vel = 0.0;
        m_tm_ae = 0.0;
        m_tm_pe = 0.0;
        m_tm_ce = 0.0;
        m_tm_ph = 0.0;
        m_cb_lt = 0.0;
        m_cb_on = 0.0;
        m_cb_vel = 0.0;
        m_cb_e1 = 0.0;
        m_cb_e2 = 0.0;
        m_cb_q1 = 0.0;
        m_cb_q2 = 0.0;
        m_cbf_a = 0.0;
        m_cbf_b = 0.0;
        rng = gen::Noise();
    }

    // pekare till en Param via namn (nullptr om den inte finns)
    double* param(const char* name) {
        if (std::strcmp(name, "bdlev") == 0) return &bdlev;
        if (std::strcmp(name, "bdtun") == 0) return &bdtun;
        if (std::strcmp(name, "bddec") == 0) return &bddec;
        if (std::strcmp(name, "bdton") == 0) return &bdton;
        if (std::strcmp(name, "sdlev") == 0) return &sdlev;
        if (std::strcmp(name, "sdtun") == 0) return &sdtun;
        if (std::strcmp(name, "sddec") == 0) return &sddec;
        if (std::strcmp(name, "sdton") == 0) return &sdton;
        if (std::strcmp(name, "rslev") == 0) return &rslev;
        if (std::strcmp(name, "rstun") == 0) return &rstun;
        if (std::strcmp(name, "rsdec") == 0) return &rsdec;
        if (std::strcmp(name, "rston") == 0) return &rston;
        if (std::strcmp(name, "cplev") == 0) return &cplev;
        if (std::strcmp(name, "cptun") == 0) return &cptun;
        if (std::strcmp(name, "cpdec") == 0) return &cpdec;
        if (std::strcmp(name, "cpton") == 0) return &cpton;
        if (std::strcmp(name, "chlev") == 0) return &chlev;
        if (std::strcmp(name, "chtun") == 0) return &chtun;
        if (std::strcmp(name, "chdec") == 0) return &chdec;
        if (std::strcmp(name, "chton") == 0) return &chton;
        if (std::strcmp(name, "ohlev") == 0) return &ohlev;
        if (std::strcmp(name, "ohtun") == 0) return &ohtun;
        if (std::strcmp(name, "ohdec") == 0) return &ohdec;
        if (std::strcmp(name, "ohton") == 0) return &ohton;
        if (std::strcmp(name, "tmlev") == 0) return &tmlev;
        if (std::strcmp(name, "tmtun") == 0) return &tmtun;
        if (std::strcmp(name, "tmdec") == 0) return &tmdec;
        if (std::strcmp(name, "tmton") == 0) return &tmton;
        if (std::strcmp(name, "cblev") == 0) return &cblev;
        if (std::strcmp(name, "cbtun") == 0) return &cbtun;
        if (std::strcmp(name, "cbdec") == 0) return &cbdec;
        if (std::strcmp(name, "cbton") == 0) return &cbton;
        if (std::strcmp(name, "maskin") == 0) return &maskin;
        if (std::strcmp(name, "bits") == 0) return &bits;
        if (std::strcmp(name, "samp") == 0) return &samp;
        if (std::strcmp(name, "drv") == 0) return &drv;
        if (std::strcmp(name, "vol") == 0) return &vol;
        if (std::strcmp(name, "g0") == 0) return &g0;
        if (std::strcmp(name, "t0") == 0) return &t0;
        if (std::strcmp(name, "g1") == 0) return &g1;
        if (std::strcmp(name, "t1") == 0) return &t1;
        if (std::strcmp(name, "g2") == 0) return &g2;
        if (std::strcmp(name, "t2") == 0) return &t2;
        if (std::strcmp(name, "g3") == 0) return &g3;
        if (std::strcmp(name, "t3") == 0) return &t3;
        if (std::strcmp(name, "g4") == 0) return &g4;
        if (std::strcmp(name, "t4") == 0) return &t4;
        if (std::strcmp(name, "g5") == 0) return &g5;
        if (std::strcmp(name, "t5") == 0) return &t5;
        if (std::strcmp(name, "g6") == 0) return &g6;
        if (std::strcmp(name, "t6") == 0) return &t6;
        if (std::strcmp(name, "g7") == 0) return &g7;
        if (std::strcmp(name, "t7") == 0) return &t7;
        if (std::strcmp(name, "n6") == 0) return &n6;
        return nullptr;
    }

    // ett sampel; out får kNumOutputs värden
    inline void perform(double* out) {
        double m_bF = 0.0, m_bSw = 0.0, m_bcl = 0.0, m_bd = 0.0, m_bdf1 = 0.0, m_bdfg = 0.0, m_bdfv1 = 0.0, m_bdfv2 = 0.0;
        double m_bdfv3 = 0.0, m_bdfx = 0.0, m_bdr = 0.0, m_bfq = 0.0, m_blp = 0.0, m_bsx = 0.0, m_cb = 0.0, m_cb1 = 0.0;
        double m_cb1h = 0.0, m_cb2 = 0.0, m_cb2h = 0.0, m_cbb = 0.0, m_cbf1 = 0.0, m_cbfg = 0.0, m_cbfv1 = 0.0, m_cbfv2 = 0.0;
        double m_cbfv3 = 0.0, m_cbfx = 0.0, m_cbpo = 0.0, m_cd1 = 0.0, m_cd2 = 0.0, m_cfs = 0.0, m_ch = 0.0, m_chf1 = 0.0;
        double m_chfg = 0.0, m_chfs = 0.0, m_chfv1 = 0.0, m_chfv2 = 0.0, m_chfv3 = 0.0, m_chfx = 0.0, m_chhp = 0.0, m_chm = 0.0;
        double m_chmx = 0.0, m_chpo = 0.0, m_chsrc = 0.0, m_cp = 0.0, m_cpf1 = 0.0, m_cpfg = 0.0, m_cpfv1 = 0.0, m_cpfv2 = 0.0;
        double m_cpfv3 = 0.0, m_cpfx = 0.0, m_cpx = 0.0, m_cq1 = 0.0, m_cq1h = 0.0, m_cq2 = 0.0, m_cq2h = 0.0, m_csp = 0.0;
        double m_csq = 0.0, m_eB = 0.0, m_gl = 0.0, m_hmC = 0.0, m_hmF = 0.0, m_hmG = 0.0, m_hmM = 0.0, m_hmO = 0.0;
        double m_hmS = 0.0, m_mB = 0.0, m_mR = 0.0, m_mask = 0.0, m_mk = 0.0, m_nz = 0.0, m_oL = 0.0, m_oR = 0.0;
        double m_oh = 0.0, m_ohf1 = 0.0, m_ohfg = 0.0, m_ohfs = 0.0, m_ohfv1 = 0.0, m_ohfv2 = 0.0, m_ohfv3 = 0.0, m_ohfx = 0.0;
        double m_ohhp = 0.0, m_ohm = 0.0, m_ohmx = 0.0, m_ohsrc = 0.0, m_qN = 0.0, m_rF = 0.0, m_rT = 0.0, m_rdr = 0.0;
        double m_rhp = 0.0, m_rs = 0.0, m_rsf1 = 0.0, m_rsfg = 0.0, m_rsfv1 = 0.0, m_rsfv2 = 0.0, m_rsfv3 = 0.0, m_rsfx = 0.0;
        double m_rsx = 0.0, m_sF = 0.0, m_sbody = 0.0, m_sbp = 0.0, m_sd = 0.0, m_sdf1 = 0.0, m_sdfg = 0.0, m_sdfv1 = 0.0;
        double m_sdfv2 = 0.0, m_sdfv3 = 0.0, m_sdfx = 0.0, m_sdg = 0.0, m_sdr = 0.0, m_sfq = 0.0, m_shp = 0.0, m_shx = 0.0;
        double m_snz = 0.0, m_sr = 0.0, m_tfq = 0.0, m_tm = 0.0, m_tmx = 0.0, m_uB = 0.0, m_uR = 0.0, m_xL = 0.0;
        double m_xR = 0.0, m_yL = 0.0, m_yR = 0.0;
        m_sr = samplerate;
        m_mask = 0.0;
        m_mk = gen::clamp(std::floor(maskin + 0.5), 0.0, 5.0);
        m_nz = rng.next();
        m_hmS = (m_mk == 0.0 ? 1.0 : (m_mk == 1.0 ? 1.35 : (m_mk == 2.0 ? 1.6 : (m_mk == 3.0 ? 1.45 : (m_mk == 4.0 ? 0.9 : 1.2)))));
        m_hmM = (m_mk == 0.0 ? 0.75 : (m_mk == 1.0 ? 0.5 : (m_mk == 2.0 ? 0.3 : (m_mk == 3.0 ? 0.45 : (m_mk == 4.0 ? 0.15 : 0.4)))));
        m_hmF = (m_mk == 0.0 ? 7200.0 : (m_mk == 1.0 ? 8500.0 : (m_mk == 2.0 ? 9500.0 : (m_mk == 3.0 ? 9000.0 : (m_mk == 4.0 ? 6000.0 : 6500.0)))));
        m_hmC = (m_mk == 0.0 ? 0.008 : (m_mk == 1.0 ? 0.009 : (m_mk == 2.0 ? 0.007 : (m_mk == 3.0 ? 0.006 : (m_mk == 4.0 ? 0.005 : 0.009)))));
        m_hmO = (m_mk == 0.0 ? 0.06 : (m_mk == 1.0 ? 0.08 : (m_mk == 2.0 ? 0.07 : (m_mk == 3.0 ? 0.05 : (m_mk == 4.0 ? 0.04 : 0.07)))));
        m_hmG = (m_mk == 0.0 ? 1.0 : (m_mk == 1.0 ? 0.668 : (m_mk == 2.0 ? 0.462 : (m_mk == 3.0 ? 0.589 : (m_mk == 4.0 ? 0.313 : 0.617)))));
        if (t0 != m_bd_lt) { m_bd_lt = t0; m_bd_on = 1.0; m_bd_vel = g0; m_bd_ae = 1.0; m_bd_pe = 1.0; m_bd_p2 = 1.0; m_bd_ce = 1.0; m_bd_ph = 0.0; m_bdf_a = 0.0; m_bdf_b = 0.0; }
        m_bd = 0.0;
        if (m_bd_on > 0.0) {
          m_bF = (m_mk == 0.0 ? 52.0 : (m_mk == 1.0 ? 52.0 : (m_mk == 2.0 ? 58.0 : (m_mk == 3.0 ? 62.0 : (m_mk == 4.0 ? 64.0 : 50.0))))) * std::pow(2.0, (bdtun - 0.5) * 1.6);
          m_bSw = (m_mk == 0.0 ? 0.55 : (m_mk == 1.0 ? 3.2 : (m_mk == 2.0 ? 2.0 : (m_mk == 3.0 ? 2.2 : (m_mk == 4.0 ? 0.25 : 2.8))))) * (0.4 + bdton * 1.2);
          m_bfq = m_bF * (1.0 + m_bd_pe * m_bSw + m_bd_p2 * (m_mk == 0.0 ? 0.05 : (m_mk == 1.0 ? 0.35 : (m_mk == 2.0 ? 0.15 : (m_mk == 3.0 ? 0.15 : (m_mk == 4.0 ? 0.0 : 0.3))))));
          m_bd_ph = m_bd_ph + m_bfq / m_sr;
          if (m_bd_ph >= 1.0) { m_bd_ph = m_bd_ph - 1.0; }
          m_bd_pe = m_bd_pe * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.02 : (m_mk == 1.0 ? 0.009 : (m_mk == 2.0 ? 0.007 : (m_mk == 3.0 ? 0.006 : (m_mk == 4.0 ? 0.01 : 0.012))))))));
          m_bd_p2 = m_bd_p2 * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.05 : (m_mk == 1.0 ? 0.05 : (m_mk == 2.0 ? 0.03 : (m_mk == 3.0 ? 0.03 : (m_mk == 4.0 ? 0.05 : 0.06))))))));
          m_bd_ae = m_bd_ae * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.1 * std::pow(12.0, bddec) : (m_mk == 1.0 ? 0.08 * std::pow(10.0, bddec) : (m_mk == 2.0 ? 0.06 * std::pow(8.0, bddec) : (m_mk == 3.0 ? 0.05 * std::pow(7.0, bddec) : (m_mk == 4.0 ? 0.04 * std::pow(6.0, bddec) : 0.1 * std::pow(9.0, bddec)))))))));
          m_bd_ce = m_bd_ce * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.001 : (m_mk == 1.0 ? 0.0035 : (m_mk == 2.0 ? 0.002 : (m_mk == 3.0 ? 0.0018 : (m_mk == 4.0 ? 0.0008 : 0.003))))))));
          m_bcl = m_nz * m_bd_ce * (m_mk == 0.0 ? 0.15 : (m_mk == 1.0 ? 0.7 : (m_mk == 2.0 ? 0.9 : (m_mk == 3.0 ? 0.8 : (m_mk == 4.0 ? 0.1 : 0.8))))) * (0.4 + bdton * 1.2);
          m_bdr = (m_mk == 0.0 ? 0.3 : (m_mk == 1.0 ? 1.0 : (m_mk == 2.0 ? 0.6 : (m_mk == 3.0 ? 0.5 : (m_mk == 4.0 ? 0.1 : 1.4)))));
          m_bsx = std::tanh((std::sin(gen::kTwoPi * m_bd_ph) + m_bcl) * (1.0 + m_bdr)) / std::tanh(1.0 + m_bdr);
        m_bdfg = std::tan(gen::kPi * gen::clamp((m_mk == 0.0 ? 9000.0 : (m_mk == 1.0 ? 12000.0 : (m_mk == 2.0 ? 7000.0 : (m_mk == 3.0 ? 8000.0 : (m_mk == 4.0 ? 1800.0 : 5000.0))))), 10.0, m_sr * 0.45) / m_sr);
        m_bdfx = m_bsx;
        m_bdf1 = 1.0 / (1.0 + m_bdfg * (m_bdfg + (1.2)));
        m_bdfv3 = m_bdfx - m_bdf_b;
        m_bdfv1 = m_bdf1 * m_bdf_a + m_bdfg * m_bdf1 * m_bdfv3;
        m_bdfv2 = m_bdf_b + m_bdfg * m_bdfv1;
        m_bdf_a = 2.0 * m_bdfv1 - m_bdf_a;
        m_bdf_b = 2.0 * m_bdfv2 - m_bdf_b;
        m_blp = m_bdfv2;
          m_bd = m_blp * m_bd_ae * m_bd_vel * bdlev;
          if (m_bd_ae < 0.0001) { m_bd_on = 0.0; }
          m_mask = m_mask + 1.0;
        }
        if (t1 != m_sd_lt) { m_sd_lt = t1; m_sd_on = 1.0; m_sd_vel = g1; m_sd_be = 1.0; m_sd_ne = 1.0; m_sd_pe = 1.0; m_sd_p1 = 0.0; m_sd_p2 = 0.0; m_sdf_a = 0.0; m_sdf_b = 0.0; }
        m_sd = 0.0;
        if (m_sd_on > 0.0) {
          m_sF = (m_mk == 0.0 ? 180.0 : (m_mk == 1.0 ? 190.0 : (m_mk == 2.0 ? 200.0 : (m_mk == 3.0 ? 230.0 : (m_mk == 4.0 ? 400.0 : 170.0))))) * std::pow(2.0, (sdtun - 0.5) * 1.5);
          m_sfq = m_sF * (1.0 + m_sd_pe * (m_mk == 0.0 ? 0.15 : (m_mk == 1.0 ? 0.5 : (m_mk == 2.0 ? 0.3 : (m_mk == 3.0 ? 0.3 : (m_mk == 4.0 ? 0.05 : 0.4))))));
          m_sd_p1 = m_sd_p1 + m_sfq / m_sr;
          if (m_sd_p1 >= 1.0) { m_sd_p1 = m_sd_p1 - 1.0; }
          m_sd_p2 = m_sd_p2 + m_sfq * (m_mk == 0.0 ? 1.75 : (m_mk == 1.0 ? 1.62 : (m_mk == 2.0 ? 1.5 : (m_mk == 3.0 ? 1.6 : (m_mk == 4.0 ? 1.48 : 1.55))))) / m_sr;
          if (m_sd_p2 >= 1.0) { m_sd_p2 = m_sd_p2 - 1.0; }
          m_sd_pe = m_sd_pe * std::exp(-1.0 / (m_sr * (0.012)));
          m_sd_be = m_sd_be * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.05 + 0.1 * sddec : (m_mk == 1.0 ? 0.04 + 0.08 * sddec : (m_mk == 2.0 ? 0.05 + 0.09 * sddec : (m_mk == 3.0 ? 0.03 + 0.05 * sddec : (m_mk == 4.0 ? 0.03 + 0.04 * sddec : 0.06 + 0.12 * sddec))))))));
          m_sd_ne = m_sd_ne * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.04 + 0.1 * sddec : (m_mk == 1.0 ? 0.035 + 0.1 * sddec : (m_mk == 2.0 ? 0.04 + 0.1 * sddec : (m_mk == 3.0 ? 0.03 + 0.07 * sddec : (m_mk == 4.0 ? 0.04 + 0.08 * sddec : 0.045 + 0.11 * sddec))))))));
          m_sbody = (std::sin(gen::kTwoPi * m_sd_p1) * 0.65 + std::sin(gen::kTwoPi * m_sd_p2) * 0.35) * m_sd_be;
        m_sdfg = std::tan(gen::kPi * gen::clamp((m_mk == 0.0 ? 6500.0 : (m_mk == 1.0 ? 5000.0 : (m_mk == 2.0 ? 3500.0 : (m_mk == 3.0 ? 6000.0 : (m_mk == 4.0 ? 2500.0 : 3000.0))))) * std::pow(2.0, sdtun - 0.5), 10.0, m_sr * 0.45) / m_sr);
        m_sdfx = m_nz;
        m_sdf1 = 1.0 / (1.0 + m_sdfg * (m_sdfg + ((m_mk == 0.0 ? 1.5 : (m_mk == 1.0 ? 0.9 : (m_mk == 2.0 ? 0.7 : (m_mk == 3.0 ? 1.0 : (m_mk == 4.0 ? 1.6 : 0.8))))))));
        m_sdfv3 = m_sdfx - m_sdf_b;
        m_sdfv1 = m_sdf1 * m_sdf_a + m_sdfg * m_sdf1 * m_sdfv3;
        m_sdfv2 = m_sdf_b + m_sdfg * m_sdfv1;
        m_sdf_a = 2.0 * m_sdfv1 - m_sdf_a;
        m_sdf_b = 2.0 * m_sdfv2 - m_sdf_b;
        m_sbp = m_sdfv1;
        m_shp = m_sdfx - ((m_mk == 0.0 ? 1.5 : (m_mk == 1.0 ? 0.9 : (m_mk == 2.0 ? 0.7 : (m_mk == 3.0 ? 1.0 : (m_mk == 4.0 ? 1.6 : 0.8)))))) * m_sdfv1 - m_sdfv2;
          m_shx = (m_mk == 0.0 ? 0.8 : (m_mk == 1.0 ? 0.5 : (m_mk == 2.0 ? 0.3 : (m_mk == 3.0 ? 0.6 : (m_mk == 4.0 ? 0.0 : 0.3)))));
          m_snz = (m_shp * m_shx + m_sbp * (1.0 - m_shx)) * m_sd_ne * (m_mk == 0.0 ? 1.0 : (m_mk == 1.0 ? 1.3 : (m_mk == 2.0 ? 1.4 : (m_mk == 3.0 ? 1.1 : (m_mk == 4.0 ? 0.8 : 1.5)))));
          m_sdr = (m_mk == 0.0 ? 0.2 : (m_mk == 1.0 ? 0.6 : (m_mk == 2.0 ? 0.8 : (m_mk == 3.0 ? 0.4 : (m_mk == 4.0 ? 0.1 : 1.2)))));
          m_sdg = (m_mk == 0.0 ? 0.785 : (m_mk == 1.0 ? 0.785 : (m_mk == 2.0 ? 0.676 : (m_mk == 3.0 ? 0.8 : (m_mk == 4.0 ? 1.0 : 0.75)))));
          m_sd = std::tanh((m_sbody * (1.2 - 0.8 * sdton) + m_snz * (0.4 + 1.6 * sdton)) * (1.0 + m_sdr)) / std::tanh(1.0 + m_sdr) * m_sd_vel * sdlev * m_sdg;
          if (m_sd_ne < 0.0001 && m_sd_be < 0.0001) { m_sd_on = 0.0; }
          m_mask = m_mask + 2.0;
        }
        if (t2 != m_rs_lt) { m_rs_lt = t2; m_rs_on = 1.0; m_rs_vel = g2; m_rs_e = 1.0; m_rs_ce = 1.0; m_rs_p1 = 0.0; m_rs_p2 = 0.0; m_rsf_a = 0.0; m_rsf_b = 0.0; }
        m_rs = 0.0;
        if (m_rs_on > 0.0) {
          m_rF = (m_mk == 0.0 ? 1667.0 : (m_mk == 1.0 ? 1800.0 : (m_mk == 2.0 ? 750.0 : (m_mk == 3.0 ? 1800.0 : (m_mk == 4.0 ? 2500.0 : 620.0))))) * std::pow(2.0, (rstun - 0.5) * 1.5);
          m_rs_p1 = m_rs_p1 + m_rF / m_sr;
          if (m_rs_p1 >= 1.0) { m_rs_p1 = m_rs_p1 - 1.0; }
          m_rs_p2 = m_rs_p2 + m_rF * (m_mk == 0.0 ? 0.273 : (m_mk == 1.0 ? 0.29 : (m_mk == 2.0 ? 2.2 : (m_mk == 3.0 ? 0.3 : (m_mk == 4.0 ? 1.0 : 2.1))))) / m_sr;
          if (m_rs_p2 >= 1.0) { m_rs_p2 = m_rs_p2 - 1.0; }
          m_rs_e = m_rs_e * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.004 + 0.03 * rsdec : (m_mk == 1.0 ? 0.004 + 0.025 * rsdec : (m_mk == 2.0 ? 0.01 + 0.05 * rsdec : (m_mk == 3.0 ? 0.004 + 0.02 * rsdec : (m_mk == 4.0 ? 0.02 + 0.1 * rsdec : 0.012 + 0.06 * rsdec))))))));
          m_rs_ce = m_rs_ce * std::exp(-1.0 / (m_sr * (0.0008)));
          m_rsx = std::sin(gen::kTwoPi * m_rs_p1) * 0.7 + std::sin(gen::kTwoPi * m_rs_p2) * (m_mk == 0.0 ? 0.6 : (m_mk == 1.0 ? 0.5 : (m_mk == 2.0 ? 0.35 : (m_mk == 3.0 ? 0.5 : (m_mk == 4.0 ? 0.0 : 0.35))))) + m_nz * m_rs_ce * (0.3 + rston * (m_mk == 0.0 ? 1.2 : (m_mk == 1.0 ? 2.0 : (m_mk == 2.0 ? 1.5 : (m_mk == 3.0 ? 1.6 : (m_mk == 4.0 ? 0.2 : 1.8))))));
        m_rsfg = std::tan(gen::kPi * gen::clamp((m_mk == 0.0 ? 400.0 : (m_mk == 1.0 ? 600.0 : (m_mk == 2.0 ? 300.0 : (m_mk == 3.0 ? 600.0 : (m_mk == 4.0 ? 1200.0 : 250.0))))) * std::pow(2.0, rston), 10.0, m_sr * 0.45) / m_sr);
        m_rsfx = m_rsx;
        m_rsf1 = 1.0 / (1.0 + m_rsfg * (m_rsfg + (0.9)));
        m_rsfv3 = m_rsfx - m_rsf_b;
        m_rsfv1 = m_rsf1 * m_rsf_a + m_rsfg * m_rsf1 * m_rsfv3;
        m_rsfv2 = m_rsf_b + m_rsfg * m_rsfv1;
        m_rsf_a = 2.0 * m_rsfv1 - m_rsf_a;
        m_rsf_b = 2.0 * m_rsfv2 - m_rsf_b;
        m_rhp = m_rsfx - (0.9) * m_rsfv1 - m_rsfv2;
          m_rdr = (m_mk == 0.0 ? 2.5 : (m_mk == 1.0 ? 2.0 : (m_mk == 2.0 ? 1.0 : (m_mk == 3.0 ? 1.5 : (m_mk == 4.0 ? 0.2 : 1.5)))));
          m_rs = std::tanh(m_rhp * (1.0 + m_rdr)) / std::tanh(1.0 + m_rdr) * m_rs_e * m_rs_vel * rslev;
          if (m_rs_e < 0.0001) { m_rs_on = 0.0; }
          m_mask = m_mask + 4.0;
        }
        if (t3 != m_cp_lt) { m_cp_lt = t3; m_cp_on = 1.0; m_cp_vel = g3; m_cp_c = 0.0; m_cp_n = 0.0; m_cp_be = 0.0; m_cp_te = 0.0; m_cpf_a = 0.0; m_cpf_b = 0.0; }
        m_cp = 0.0;
        if (m_cp_on > 0.0) {
          m_csp = (m_mk == 0.0 ? 0.0105 : (m_mk == 1.0 ? 0.008 : (m_mk == 2.0 ? 0.006 : (m_mk == 3.0 ? 0.007 : (m_mk == 4.0 ? 0.004 : 0.009))))) * (0.6 + cpton * 0.8) * m_sr;
          if (m_cp_n < 4.0 && m_cp_c >= m_cp_n * m_csp) { m_cp_be = 1.0; m_cp_n = m_cp_n + 1.0; if (m_cp_n > 3.0) { m_cp_te = 1.0; } }
          m_cp_c = m_cp_c + 1.0;
          m_cp_be = m_cp_be * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.0035 : (m_mk == 1.0 ? 0.003 : (m_mk == 2.0 ? 0.003 : (m_mk == 3.0 ? 0.003 : (m_mk == 4.0 ? 0.002 : 0.004))))))));
          m_cp_te = m_cp_te * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.03 + 0.35 * cpdec : (m_mk == 1.0 ? 0.04 + 0.3 * cpdec : (m_mk == 2.0 ? 0.05 + 0.35 * cpdec : (m_mk == 3.0 ? 0.03 + 0.2 * cpdec : (m_mk == 4.0 ? 0.02 + 0.08 * cpdec : 0.06 + 0.4 * cpdec))))))));
        m_cpfg = std::tan(gen::kPi * gen::clamp((m_mk == 0.0 ? 1000.0 : (m_mk == 1.0 ? 1250.0 : (m_mk == 2.0 ? 1500.0 : (m_mk == 3.0 ? 1400.0 : (m_mk == 4.0 ? 2200.0 : 1100.0))))) * std::pow(2.0, (cptun - 0.5) * 2.0), 10.0, m_sr * 0.45) / m_sr);
        m_cpfx = m_nz;
        m_cpf1 = 1.0 / (1.0 + m_cpfg * (m_cpfg + ((m_mk == 0.0 ? 0.55 : (m_mk == 1.0 ? 0.7 : (m_mk == 2.0 ? 0.8 : (m_mk == 3.0 ? 0.7 : (m_mk == 4.0 ? 1.2 : 0.6))))))));
        m_cpfv3 = m_cpfx - m_cpf_b;
        m_cpfv1 = m_cpf1 * m_cpf_a + m_cpfg * m_cpf1 * m_cpfv3;
        m_cpfv2 = m_cpf_b + m_cpfg * m_cpfv1;
        m_cpf_a = 2.0 * m_cpfv1 - m_cpf_a;
        m_cpf_b = 2.0 * m_cpfv2 - m_cpf_b;
        m_cbpo = m_cpfv1;
        m_chpo = m_cpfx - ((m_mk == 0.0 ? 0.55 : (m_mk == 1.0 ? 0.7 : (m_mk == 2.0 ? 0.8 : (m_mk == 3.0 ? 0.7 : (m_mk == 4.0 ? 1.2 : 0.6)))))) * m_cpfv1 - m_cpfv2;
          m_cpx = m_cbpo * (1.0 - (m_mk == 0.0 ? 0.0 : (m_mk == 1.0 ? 0.35 : (m_mk == 2.0 ? 0.2 : (m_mk == 3.0 ? 0.3 : (m_mk == 4.0 ? 0.0 : 0.1)))))) + m_chpo * (m_mk == 0.0 ? 0.0 : (m_mk == 1.0 ? 0.35 : (m_mk == 2.0 ? 0.2 : (m_mk == 3.0 ? 0.3 : (m_mk == 4.0 ? 0.0 : 0.1)))));
          m_cp = m_cpx * gen::max(m_cp_be, m_cp_te * 0.7) * 2.2 * m_cp_vel * cplev;
          if (m_cp_n > 3.0 && m_cp_te < 0.0001 && m_cp_be < 0.0001) { m_cp_on = 0.0; }
          m_mask = m_mask + 8.0;
        }
        if (t4 != m_ch_lt) { m_ch_lt = t4; m_ch_on = 1.0; m_ch_vel = g4; m_ch_e = 1.0; m_chf_a = 0.0; m_chf_b = 0.0; m_oh_ck = 1.0; }
        m_chfs = std::pow(2.0, (chtun - 0.5) * 1.5) * m_hmS;
        m_ch_q0 = m_ch_q0 + 205.3 * m_chfs / m_sr;
        if (m_ch_q0 >= 1.0) { m_ch_q0 = m_ch_q0 - 1.0; }
        m_ch_q1 = m_ch_q1 + 304.4 * m_chfs / m_sr;
        if (m_ch_q1 >= 1.0) { m_ch_q1 = m_ch_q1 - 1.0; }
        m_ch_q2 = m_ch_q2 + 369.6 * m_chfs / m_sr;
        if (m_ch_q2 >= 1.0) { m_ch_q2 = m_ch_q2 - 1.0; }
        m_ch_q3 = m_ch_q3 + 522.7 * m_chfs / m_sr;
        if (m_ch_q3 >= 1.0) { m_ch_q3 = m_ch_q3 - 1.0; }
        m_ch_q4 = m_ch_q4 + 540.0 * m_chfs / m_sr;
        if (m_ch_q4 >= 1.0) { m_ch_q4 = m_ch_q4 - 1.0; }
        m_ch_q5 = m_ch_q5 + 800.0 * m_chfs / m_sr;
        if (m_ch_q5 >= 1.0) { m_ch_q5 = m_ch_q5 - 1.0; }
        m_ch = 0.0;
        if (m_ch_on > 0.0) {
          m_chm = ((m_ch_q0 < 0.5 ? 1.0 : -1.0) + (m_ch_q1 < 0.5 ? 1.0 : -1.0) + (m_ch_q2 < 0.5 ? 1.0 : -1.0) + (m_ch_q3 < 0.5 ? 1.0 : -1.0) + (m_ch_q4 < 0.5 ? 1.0 : -1.0) + (m_ch_q5 < 0.5 ? 1.0 : -1.0)) * 0.33;
          m_chmx = gen::clamp(m_hmM * (1.4 - chton * 0.8), 0.0, 1.0);
          m_chsrc = m_chm * m_chmx + m_nz * (1.0 - m_chmx) * 1.2;
        m_chfg = std::tan(gen::kPi * gen::clamp(m_hmF * std::pow(2.0, (chtun - 0.5) * 0.8), 10.0, m_sr * 0.45) / m_sr);
        m_chfx = m_chsrc;
        m_chf1 = 1.0 / (1.0 + m_chfg * (m_chfg + (1.1)));
        m_chfv3 = m_chfx - m_chf_b;
        m_chfv1 = m_chf1 * m_chf_a + m_chfg * m_chf1 * m_chfv3;
        m_chfv2 = m_chf_b + m_chfg * m_chfv1;
        m_chf_a = 2.0 * m_chfv1 - m_chf_a;
        m_chf_b = 2.0 * m_chfv2 - m_chf_b;
        m_chhp = m_chfx - (1.1) * m_chfv1 - m_chfv2;
          m_ch_e = m_ch_e * std::exp(-1.0 / (m_sr * (m_hmC * std::pow(14.0, chdec))));
          m_ch = m_chhp * m_ch_e * m_ch_vel * chlev * 1.8 * m_hmG;
          if (m_ch_e < 0.0001) { m_ch_on = 0.0; }
          m_mask = m_mask + 16.0;
        }
        if (t5 != m_oh_lt) { m_oh_lt = t5; m_oh_on = 1.0; m_oh_vel = g5; m_oh_e = 1.0; m_ohf_a = 0.0; m_ohf_b = 0.0; m_oh_ck = 0.0; }
        m_ohfs = std::pow(2.0, (ohtun - 0.5) * 1.5) * m_hmS;
        m_oh_q0 = m_oh_q0 + 205.3 * m_ohfs / m_sr;
        if (m_oh_q0 >= 1.0) { m_oh_q0 = m_oh_q0 - 1.0; }
        m_oh_q1 = m_oh_q1 + 304.4 * m_ohfs / m_sr;
        if (m_oh_q1 >= 1.0) { m_oh_q1 = m_oh_q1 - 1.0; }
        m_oh_q2 = m_oh_q2 + 369.6 * m_ohfs / m_sr;
        if (m_oh_q2 >= 1.0) { m_oh_q2 = m_oh_q2 - 1.0; }
        m_oh_q3 = m_oh_q3 + 522.7 * m_ohfs / m_sr;
        if (m_oh_q3 >= 1.0) { m_oh_q3 = m_oh_q3 - 1.0; }
        m_oh_q4 = m_oh_q4 + 540.0 * m_ohfs / m_sr;
        if (m_oh_q4 >= 1.0) { m_oh_q4 = m_oh_q4 - 1.0; }
        m_oh_q5 = m_oh_q5 + 800.0 * m_ohfs / m_sr;
        if (m_oh_q5 >= 1.0) { m_oh_q5 = m_oh_q5 - 1.0; }
        m_oh = 0.0;
        if (m_oh_on > 0.0) {
          m_ohm = ((m_oh_q0 < 0.5 ? 1.0 : -1.0) + (m_oh_q1 < 0.5 ? 1.0 : -1.0) + (m_oh_q2 < 0.5 ? 1.0 : -1.0) + (m_oh_q3 < 0.5 ? 1.0 : -1.0) + (m_oh_q4 < 0.5 ? 1.0 : -1.0) + (m_oh_q5 < 0.5 ? 1.0 : -1.0)) * 0.33;
          m_ohmx = gen::clamp(m_hmM * (1.4 - ohton * 0.8), 0.0, 1.0);
          m_ohsrc = m_ohm * m_ohmx + m_nz * (1.0 - m_ohmx) * 1.2;
        m_ohfg = std::tan(gen::kPi * gen::clamp(m_hmF * std::pow(2.0, (ohtun - 0.5) * 0.8), 10.0, m_sr * 0.45) / m_sr);
        m_ohfx = m_ohsrc;
        m_ohf1 = 1.0 / (1.0 + m_ohfg * (m_ohfg + (1.1)));
        m_ohfv3 = m_ohfx - m_ohf_b;
        m_ohfv1 = m_ohf1 * m_ohf_a + m_ohfg * m_ohf1 * m_ohfv3;
        m_ohfv2 = m_ohf_b + m_ohfg * m_ohfv1;
        m_ohf_a = 2.0 * m_ohfv1 - m_ohf_a;
        m_ohf_b = 2.0 * m_ohfv2 - m_ohf_b;
        m_ohhp = m_ohfx - (1.1) * m_ohfv1 - m_ohfv2;
          m_oh_e = m_oh_e * (m_oh_ck > 0.0 ? std::exp(-1.0 / (m_sr * (0.006))) : std::exp(-1.0 / (m_sr * (m_hmO * std::pow(18.0, ohdec)))));
          m_oh = m_ohhp * m_oh_e * m_oh_vel * ohlev * 1.8 * m_hmG;
          if (m_oh_e < 0.0001) { m_oh_on = 0.0; }
          m_mask = m_mask + 32.0;
        }
        if (t6 != m_tm_lt) { m_tm_lt = t6; m_tm_on = 1.0; m_tm_vel = g6; m_tm_ae = 1.0; m_tm_pe = 1.0; m_tm_ce = 1.0; m_tm_ph = 0.0; }
        m_tm = 0.0;
        if (m_tm_on > 0.0) {
          m_tfq = (m_mk == 0.0 ? 90.0 : (m_mk == 1.0 ? 100.0 : (m_mk == 2.0 ? 85.0 : (m_mk == 3.0 ? 105.0 : (m_mk == 4.0 ? 220.0 : 80.0))))) * std::pow(2.0, (tmtun - 0.5) * 2.0) * std::pow(2.0, n6 / 12.0) * (1.0 + m_tm_pe * (m_mk == 0.0 ? 0.15 : (m_mk == 1.0 ? 0.6 : (m_mk == 2.0 ? 0.4 : (m_mk == 3.0 ? 0.4 : (m_mk == 4.0 ? 0.08 : 0.5))))) * (0.4 + tmton * 1.2));
          m_tm_ph = m_tm_ph + m_tfq / m_sr;
          if (m_tm_ph >= 1.0) { m_tm_ph = m_tm_ph - 1.0; }
          m_tm_pe = m_tm_pe * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.06 : (m_mk == 1.0 ? 0.02 : (m_mk == 2.0 ? 0.03 : (m_mk == 3.0 ? 0.025 : (m_mk == 4.0 ? 0.02 : 0.03))))))));
          m_tm_ae = m_tm_ae * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.08 * std::pow(12.0, tmdec) : (m_mk == 1.0 ? 0.07 * std::pow(10.0, tmdec) : (m_mk == 2.0 ? 0.06 * std::pow(10.0, tmdec) : (m_mk == 3.0 ? 0.05 * std::pow(8.0, tmdec) : (m_mk == 4.0 ? 0.03 * std::pow(8.0, tmdec) : 0.08 * std::pow(10.0, tmdec)))))))));
          m_tm_ce = m_tm_ce * std::exp(-1.0 / (m_sr * (0.002)));
          m_tmx = std::sin(gen::kTwoPi * m_tm_ph) + m_nz * m_tm_ce * (m_mk == 0.0 ? 0.2 : (m_mk == 1.0 ? 0.5 : (m_mk == 2.0 ? 0.4 : (m_mk == 3.0 ? 0.4 : (m_mk == 4.0 ? 0.1 : 0.4)))));
          m_tm = std::tanh(m_tmx * 1.3) * m_tm_ae * m_tm_vel * tmlev;
          if (m_tm_ae < 0.0001) { m_tm_on = 0.0; }
          m_mask = m_mask + 64.0;
        }
        if (t7 != m_cb_lt) { m_cb_lt = t7; m_cb_on = 1.0; m_cb_vel = g7; m_cb_e1 = 1.0; m_cb_e2 = 1.0; m_cbf_a = 0.0; m_cbf_b = 0.0; }
        m_cfs = std::pow(2.0, (cbtun - 0.5) * 1.5);
        m_cd1 = (m_mk == 0.0 ? 540.0 : (m_mk == 1.0 ? 587.0 : (m_mk == 2.0 ? 560.0 : (m_mk == 3.0 ? 587.0 : (m_mk == 4.0 ? 800.0 : 520.0))))) * m_cfs / m_sr;
        m_cd2 = (m_mk == 0.0 ? 800.0 : (m_mk == 1.0 ? 845.0 : (m_mk == 2.0 ? 840.0 : (m_mk == 3.0 ? 845.0 : (m_mk == 4.0 ? 1180.0 : 780.0))))) * m_cfs / m_sr;
        m_cb_q1 = m_cb_q1 + m_cd1;
        if (m_cb_q1 >= 1.0) { m_cb_q1 = m_cb_q1 - 1.0; }
        m_cb_q2 = m_cb_q2 + m_cd2;
        if (m_cb_q2 >= 1.0) { m_cb_q2 = m_cb_q2 - 1.0; }
        m_cb = 0.0;
        if (m_cb_on > 0.0) {
          m_cq1 = m_cb_q1;
        m_cb1 = m_cq1 < m_cd1 ? (m_cq1 / m_cd1) * 2.0 - (m_cq1 / m_cd1) * (m_cq1 / m_cd1) - 1.0 : (m_cq1 > 1.0 - m_cd1 ? ((m_cq1 - 1.0) / m_cd1) * ((m_cq1 - 1.0) / m_cd1) + ((m_cq1 - 1.0) / m_cd1) * 2.0 + 1.0 : 0.0);
          m_cq1h = m_cq1 + 0.5;
          m_cq1h = m_cq1h - std::floor(m_cq1h);
        m_cb1h = m_cq1h < m_cd1 ? (m_cq1h / m_cd1) * 2.0 - (m_cq1h / m_cd1) * (m_cq1h / m_cd1) - 1.0 : (m_cq1h > 1.0 - m_cd1 ? ((m_cq1h - 1.0) / m_cd1) * ((m_cq1h - 1.0) / m_cd1) + ((m_cq1h - 1.0) / m_cd1) * 2.0 + 1.0 : 0.0);
          m_cq2 = m_cb_q2;
        m_cb2 = m_cq2 < m_cd2 ? (m_cq2 / m_cd2) * 2.0 - (m_cq2 / m_cd2) * (m_cq2 / m_cd2) - 1.0 : (m_cq2 > 1.0 - m_cd2 ? ((m_cq2 - 1.0) / m_cd2) * ((m_cq2 - 1.0) / m_cd2) + ((m_cq2 - 1.0) / m_cd2) * 2.0 + 1.0 : 0.0);
          m_cq2h = m_cq2 + 0.5;
          m_cq2h = m_cq2h - std::floor(m_cq2h);
        m_cb2h = m_cq2h < m_cd2 ? (m_cq2h / m_cd2) * 2.0 - (m_cq2h / m_cd2) * (m_cq2h / m_cd2) - 1.0 : (m_cq2h > 1.0 - m_cd2 ? ((m_cq2h - 1.0) / m_cd2) * ((m_cq2h - 1.0) / m_cd2) + ((m_cq2h - 1.0) / m_cd2) * 2.0 + 1.0 : 0.0);
          m_csq = (m_cq1 < 0.5 ? 1.0 : -1.0) + m_cb1 - m_cb1h + (m_cq2 < 0.5 ? 1.0 : -1.0) + m_cb2 - m_cb2h;
        m_cbfg = std::tan(gen::kPi * gen::clamp((m_mk == 0.0 ? 2640.0 : (m_mk == 1.0 ? 2800.0 : (m_mk == 2.0 ? 2700.0 : (m_mk == 3.0 ? 2800.0 : (m_mk == 4.0 ? 3600.0 : 2400.0))))) * m_cfs * std::pow(2.0, cbton - 0.5), 10.0, m_sr * 0.45) / m_sr);
        m_cbfx = m_csq;
        m_cbf1 = 1.0 / (1.0 + m_cbfg * (m_cbfg + ((m_mk == 0.0 ? 0.7 : (m_mk == 1.0 ? 0.8 : (m_mk == 2.0 ? 0.6 : (m_mk == 3.0 ? 0.8 : (m_mk == 4.0 ? 0.4 : 0.7))))))));
        m_cbfv3 = m_cbfx - m_cbf_b;
        m_cbfv1 = m_cbf1 * m_cbf_a + m_cbfg * m_cbf1 * m_cbfv3;
        m_cbfv2 = m_cbf_b + m_cbfg * m_cbfv1;
        m_cbf_a = 2.0 * m_cbfv1 - m_cbf_a;
        m_cbf_b = 2.0 * m_cbfv2 - m_cbf_b;
        m_cbb = m_cbfv1;
          m_cb_e1 = m_cb_e1 * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.009 : (m_mk == 1.0 ? 0.006 : (m_mk == 2.0 ? 0.008 : (m_mk == 3.0 ? 0.006 : (m_mk == 4.0 ? 0.004 : 0.009))))))));
          m_cb_e2 = m_cb_e2 * std::exp(-1.0 / (m_sr * ((m_mk == 0.0 ? 0.04 * std::pow(12.0, cbdec) : (m_mk == 1.0 ? 0.03 * std::pow(10.0, cbdec) : (m_mk == 2.0 ? 0.035 * std::pow(10.0, cbdec) : (m_mk == 3.0 ? 0.03 * std::pow(8.0, cbdec) : (m_mk == 4.0 ? 0.02 * std::pow(6.0, cbdec) : 0.04 * std::pow(10.0, cbdec)))))))));
          m_cb = m_cbb * (m_cb_e1 * 0.55 + m_cb_e2 * 0.45) * 0.8 * m_cb_vel * cblev;
          if (m_cb_e2 < 0.0001) { m_cb_on = 0.0; }
          m_mask = m_mask + 128.0;
        }
        m_xL = m_bd * 1.0 + m_sd * 0.95 + m_rs * 1.0 + m_cp * 0.85 + m_ch * 0.65 + m_oh * 0.6 + m_tm * 1.0 + m_cb * 1.0;
        m_xR = m_bd * 1.0 + m_sd * 1.0 + m_rs * 0.7 + m_cp * 1.0 + m_ch * 1.0 + m_oh * 1.0 + m_tm * 0.75 + m_cb * 0.6;
        m_mR = (m_mk == 0.0 ? 0.0 : (m_mk == 1.0 ? 0.0 : (m_mk == 2.0 ? 28000.0 : (m_mk == 3.0 ? 25000.0 : (m_mk == 4.0 ? 0.0 : 26040.0)))));
        m_uR = samp > 0.001 ? 48000.0 * std::pow(0.16, samp) : 0.0;
        m_rT = m_mR > 0.0 ? (m_uR > 0.0 ? gen::min(m_mR, m_uR) : m_mR) : m_uR;
        if (m_rT > 0.0 && m_rT < m_sr) {
          m_crph = m_crph + m_rT / m_sr;
          if (m_crph >= 1.0) { m_crph = m_crph - 1.0; m_crL = m_xL; m_crR = m_xR; }
          m_xL = m_crL;
          m_xR = m_crR;
        }
        m_mB = (m_mk == 0.0 ? 0.0 : (m_mk == 1.0 ? 0.0 : (m_mk == 2.0 ? 8.0 : (m_mk == 3.0 ? 8.0 : (m_mk == 4.0 ? 0.0 : 12.0)))));
        m_uB = bits > 0.001 ? 16.0 - bits * 12.0 : 0.0;
        m_eB = m_mB > 0.0 ? (m_uB > 0.0 ? gen::min(m_mB, m_uB) : m_mB) : m_uB;
        if (m_eB > 0.0) {
          m_qN = std::pow(2.0, m_eB - 1.0);
          if (m_mk == 2.0 || m_mk == 3.0) {
            m_yL = std::log(1.0 + 255.0 * gen::min(std::fabs(m_xL), 1.0)) / std::log(256.0);
            m_yR = std::log(1.0 + 255.0 * gen::min(std::fabs(m_xR), 1.0)) / std::log(256.0);
            m_yL = std::floor(m_yL * m_qN + 0.5) / m_qN;
            m_yR = std::floor(m_yR * m_qN + 0.5) / m_qN;
            m_xL = (m_xL < 0.0 ? -1.0 : 1.0) * (std::pow(256.0, m_yL) - 1.0) / 255.0;
            m_xR = (m_xR < 0.0 ? -1.0 : 1.0) * (std::pow(256.0, m_yR) - 1.0) / 255.0;
          } else {
            m_xL = std::floor(m_xL * m_qN + 0.5) / m_qN;
            m_xR = std::floor(m_xR * m_qN + 0.5) / m_qN;
          }
        }
        m_gl = vol * vol * (1.1 + drv * 5.0) * (m_mk == 0.0 ? 1.0 : (m_mk == 1.0 ? 0.95 : (m_mk == 2.0 ? 1.1 : (m_mk == 3.0 ? 1.35 : (m_mk == 4.0 ? 1.45 : 0.85)))));
        m_oL = std::tanh(m_xL * m_gl) * (1.0 - drv * 0.3);
        m_oR = std::tanh(m_xR * m_gl) * (1.0 - drv * 0.3);
        m_dcyL = m_oL - m_dcxL + 0.9995 * m_dcyL;
        m_dcxL = m_oL;
        m_dcyR = m_oR - m_dcxR + 0.9995 * m_dcyR;
        m_dcxR = m_oR;
        m_pk = gen::max(gen::max(std::fabs(m_dcyL), std::fabs(m_dcyR)), m_pk * 0.9997);
        out[0] = m_dcyL;
        out[1] = m_dcyR;
        out[2] = m_mask;
        out[3] = m_pk;
    }
};

}  // namespace blonda::rytm
