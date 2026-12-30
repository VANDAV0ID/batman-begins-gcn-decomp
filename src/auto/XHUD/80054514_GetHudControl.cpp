// @match GetHudControl__4XHUDl
// 0x80054514, 72 bytes: XHUD::GetHudControl(long)
struct XCtrlHudApp;
struct XHUD;
struct XCtrlHudApp {
    long GetControl(long);
};
struct XHUD {
    static long GetHudControl(long);
};
extern "C" unsigned long gpCtrlBatman;
long XHUD::GetHudControl(long a1) {
    unsigned long v1;
    XCtrlHudApp *v2;
    v1 = gpCtrlBatman;
    if (v1) {
        v2 = (XCtrlHudApp *)(v1 + 536);
        if (v2 == 0) {
            return 0;
        }
        return v2->GetControl(a1);
    }
    return 0;
}
