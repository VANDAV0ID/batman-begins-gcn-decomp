// @match FinishPadMissingMenu__4XApp
// 0x8014B204, 44 bytes: XApp::FinishPadMissingMenu(void)
struct XApp;
struct XHudScriptWnd;
struct XApp {
    void FinishPadMissingMenu(void);
    char pad_0[0x334];
    unsigned long m_334;
};
struct XHudScriptWnd {
    void KillNextFrame(void);
};
void XApp::FinishPadMissingMenu(void) {
    XHudScriptWnd *v1;
    v1 = (XHudScriptWnd *)m_334;
    if (v1 == 0) {
        return;
    }
    v1->KillNextFrame();
}
