// @match Target_Show__10XRACINGHUDScSc
// 0x80055DD4, 68 bytes: XRACINGHUD::Target_Show(signed char, signed char)
struct S_v1;
struct XCtrlTarget;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7064];
    unsigned long m_7064;
};
struct XCtrlTarget {
    void ShowTarget(signed char, signed char);
};
struct XRACINGHUD {
    static void Target_Show(signed char, signed char);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::Target_Show(signed char a1, signed char a2) {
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
    v2->ShowTarget(a1, a2);
}
