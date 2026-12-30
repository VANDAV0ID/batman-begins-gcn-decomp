// @match Target_SetInfo__10XRACINGHUDllfSc
// 0x80055E18, 76 bytes: XRACINGHUD::Target_SetInfo(long, long, float, signed char)
struct S_v1;
struct XCtrlTarget;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7064];
    unsigned long m_7064;
};
struct XCtrlTarget {
    void SetTagetPos(long, long, float, signed char);
};
struct XRACINGHUD {
    static void Target_SetInfo(long, long, float, signed char);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::Target_SetInfo(long a1, long a2, float a3, signed char a4) {
    S_v1 *v1;
    XCtrlTarget *v2;
    v1 = (S_v1 *)gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlTarget *)v1->m_7064;
    if (v2 == 0) {
        return;
    }
    v2->SetTagetPos(a1, a2, a3, a4);
}
