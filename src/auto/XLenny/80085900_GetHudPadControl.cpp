// @match GetHudPadControl__6XLenny
// 0x80085900, 48 bytes: XLenny::GetHudPadControl(void)
struct XCtrlHudApp;
struct XLenny;
struct XCtrlHudApp {
    void GetControl(long);
};
struct XLenny {
    static void GetHudPadControl(void);
};
extern "C" unsigned long gpCtrlBatman;
void XLenny::GetHudPadControl(void) {
    ((XCtrlHudApp *)(gpCtrlBatman + 536))->GetControl(0x10016);
}
