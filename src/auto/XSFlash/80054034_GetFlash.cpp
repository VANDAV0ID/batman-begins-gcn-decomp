// @match GetFlash__7XSFlash
// 0x80054034, 64 bytes: XSFlash::GetFlash(void)
struct XCtrlHudApp;
struct XSFlash;
struct XCtrlHudApp {
    long GetControl(long);
};
struct XSFlash {
    static long GetFlash(void);
};
extern "C" unsigned long gpCtrlBatman;
long XSFlash::GetFlash(void) {
    unsigned long v1;
    v1 = gpCtrlBatman;
    if (v1 == 0) {
        return 0;
    }
    return ((XCtrlHudApp *)(v1 + 536))->GetControl(0x10008);
}
