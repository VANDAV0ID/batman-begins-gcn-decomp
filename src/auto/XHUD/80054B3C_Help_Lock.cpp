// @match Help_Lock__4XHUDSc
// 0x80054B3C, 112 bytes: XHUD::Help_Lock(signed char)
struct XCtrlBase;
struct XHUD;
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XHUD {
    static void Help_Lock(signed char);
    static long GetHudControl(long);
};
void XHUD::Help_Lock(signed char a1) {
    long v1;
    long v2;
    v1 = XHUD::GetHudControl(0x10002);
    v2 = 0;
    if (v1) {
        v2 = v1 + -4432;
    }
    if (v2 == 0) {
        return;
    }
    if (a1) {
        ((XCtrlBase *)(v2 + 4432))->SetCtrlFlag(1);
        return;
    }
    ((XCtrlBase *)(v2 + 4432))->ClearCtrlFlag(1);
}
