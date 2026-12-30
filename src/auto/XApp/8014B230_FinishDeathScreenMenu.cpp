// @match FinishDeathScreenMenu__4XApp
// 0x8014B230, 44 bytes: XApp::FinishDeathScreenMenu(void)
struct XApp;
struct XHudScriptWnd;
struct XApp {
    void FinishDeathScreenMenu(void);
    char pad_0[0x338];
    unsigned long m_338;
};
struct XHudScriptWnd {
    void KillNextFrame(void);
};
void XApp::FinishDeathScreenMenu(void) {
    XHudScriptWnd *v1;
    v1 = (XHudScriptWnd *)m_338;
    if (v1 == 0) {
        return;
    }
    v1->KillNextFrame();
}
