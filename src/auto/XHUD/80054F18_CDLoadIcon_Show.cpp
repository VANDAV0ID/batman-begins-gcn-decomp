// @match CDLoadIcon_Show__4XHUDSc
// 0x80054F18, 80 bytes: XHUD::CDLoadIcon_Show(signed char)
struct XCtrlBase;
struct XHUD;
struct XCtrlBase {
    void ClearCtrlFlag(long);
    void SetCtrlFlag(long);
};
struct XHUD {
    static void CDLoadIcon_Show(signed char);
};
extern "C" unsigned long gpCtrlBatman;
void XHUD::CDLoadIcon_Show(signed char a1) {
    unsigned long v1;
    XCtrlBase *v2;
    v1 = gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlBase *)(v1 + 30312);
    if (v2 == 0) {
        return;
    }
    if (a1) {
        v2->ClearCtrlFlag(0);
        return;
    }
    v2->SetCtrlFlag(0);
}
