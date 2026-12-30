// @match Pad_Lock__4XHUDSc
// 0x80054AE0, 88 bytes: XHUD::Pad_Lock(signed char)
struct XCtrlBase;
struct XHUD;
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XHUD {
    static void Pad_Lock(signed char);
    static long GetHudControl(long);
};
void XHUD::Pad_Lock(signed char a1) {
    XCtrlBase *v1;
    v1 = (XCtrlBase *)XHUD::GetHudControl(0x10016);
    if (v1 == 0) {
        return;
    }
    if (a1) {
        v1->SetCtrlFlag(1);
        return;
    }
    v1->ClearCtrlFlag(1);
}
