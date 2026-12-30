// @match AreaText_Lock__4XHUDSc
// 0x8005586C, 80 bytes: XHUD::AreaText_Lock(signed char)
struct XCtrlBase;
struct XHUD;
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct XHUD {
    static void AreaText_Lock(signed char);
};
extern "C" unsigned long gpCtrlBatman;
void XHUD::AreaText_Lock(signed char a1) {
    unsigned long v1;
    XCtrlBase *v2;
    v1 = gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v2 = (XCtrlBase *)(v1 + 30656);
    if (v2 == 0) {
        return;
    }
    if (a1) {
        v2->SetCtrlFlag(1);
        return;
    }
    v2->ClearCtrlFlag(1);
}
