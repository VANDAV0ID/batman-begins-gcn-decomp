// @match GameTimer_Set__10XRACINGHUDf
// 0x80056080, 56 bytes: XRACINGHUD::GameTimer_Set(float)
struct S_v1;
struct XCtrlGameTimer;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7074];
    unsigned long m_7074;
};
struct XCtrlGameTimer {
    void SetTime(float);
};
struct XRACINGHUD {
    static void GameTimer_Set(float);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::GameTimer_Set(float a1) {
    S_v1 *v1;
    XCtrlGameTimer *v2;
    v1 = (S_v1 *)gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlGameTimer *)v1->m_7074;
    if (v2 == 0) {
        return;
    }
    v2->SetTime(a1);
}
