// @match CrashReport_Show__10XRACINGHUDSc
// 0x80055E64, 60 bytes: XRACINGHUD::CrashReport_Show(signed char)
struct S_v1;
struct XCtrlCrash;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7068];
    unsigned long m_7068;
};
struct XCtrlCrash {
    void ShowCrashReport(signed char);
};
struct XRACINGHUD {
    static void CrashReport_Show(signed char);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::CrashReport_Show(signed char a1) {
    S_v1 *v1;
    XCtrlCrash *v2;
    v1 = (S_v1 *)gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlCrash *)v1->m_7068;
    if (v2 == 0) {
        return;
    }
    v2->ShowCrashReport(a1);
}
