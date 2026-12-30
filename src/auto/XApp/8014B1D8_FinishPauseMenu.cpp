// @match FinishPauseMenu__4XApp
// 0x8014B1D8, 44 bytes: XApp::FinishPauseMenu(void)
struct XApp;
struct XHudScriptWnd;
struct XApp {
    void FinishPauseMenu(void);
    char pad_0[0x330];
    unsigned long m_330;
};
struct XHudScriptWnd {
    void KillNextFrame(void);
};
void XApp::FinishPauseMenu(void) {
    XHudScriptWnd *v1;
    v1 = (XHudScriptWnd *)m_330;
    if (v1 == 0) {
        return;
    }
    v1->KillNextFrame();
}
