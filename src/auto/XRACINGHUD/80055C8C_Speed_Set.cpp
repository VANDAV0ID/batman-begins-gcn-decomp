// @match Speed_Set__10XRACINGHUDf
// 0x80055C8C, 72 bytes: XRACINGHUD::Speed_Set(float)
struct S_v1;
struct XCtrlRACNitro;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7084];
    unsigned long m_7084;
};
struct XCtrlRACNitro {
    void SetSpeed(long);
};
struct XRACINGHUD {
    static void Speed_Set(float);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::Speed_Set(float a1) {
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
    v2->SetSpeed((long)a1);
}
