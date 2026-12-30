// @match Reputation_Show__10XRACINGHUDSc
// 0x80055D80, 84 bytes: XRACINGHUD::Reputation_Show(signed char)
struct S_v1;
struct XCtrlBase;
struct XRACINGHUD;
struct S_v1 {
    char pad_0[0x7078];
    unsigned long m_7078;
};
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XRACINGHUD {
    static void Reputation_Show(signed char);
};
extern "C" unsigned long gpCtrlBatman;
void XRACINGHUD::Reputation_Show(signed char a1) {
    S_v1 *v1;
    XCtrlBase *v2;
    v1 = (S_v1 *)gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlBase *)v1->m_7078;
    if (v2 == 0) {
        return;
    }
    if (a1) {
        v2->ClearCtrlFlag(0);
        return;
    }
    v2->SetCtrlFlag(0);
}
