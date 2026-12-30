// @match GameTimer_EnableFlash__10XRACINGHUDSc
// 0x800560B8, 60 bytes: XRACINGHUD::GameTimer_EnableFlash(signed char)
struct S_v1;
struct XCtrlGameTimer;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7074];
    unsigned long m_7074;
};
struct XCtrlGameTimer {
    void EnableFlash(signed char);
};
struct XRACINGHUD {
    static void GameTimer_EnableFlash(signed char);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::GameTimer_EnableFlash(signed char a1) {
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
    v2->EnableFlash(a1);
}
