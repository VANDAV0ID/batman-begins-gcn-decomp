// @match Boost_Set__10XRACINGHUDf
// 0x80055CD8, 56 bytes: XRACINGHUD::Boost_Set(float)
struct S_v1;
struct XCtrlRACNitro;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7084];
    unsigned long m_7084;
};
struct XCtrlRACNitro {
    void SetNitro(float);
};
struct XRACINGHUD {
    static void Boost_Set(float);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::Boost_Set(float a1) {
    S_v1 *v1;
    XCtrlRACNitro *v2;
    v1 = (S_v1 *)gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlRACNitro *)v1->m_7084;
    if (v2 == 0) {
        return;
    }
    v2->SetNitro(a1);
}
