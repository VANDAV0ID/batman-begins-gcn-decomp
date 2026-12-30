// @match FinishFrontEnd__4XApp
// 0x8014B1AC, 44 bytes: XApp::FinishFrontEnd(void)
struct XApp;
struct XHudScriptWnd;
struct XApp {
    void FinishFrontEnd(void);
    char pad_0[0x32C];
    unsigned long m_32C;
};
struct XHudScriptWnd {
    void KillNextFrame(void);
};
void XApp::FinishFrontEnd(void) {
    XHudScriptWnd *v1;
    v1 = (XHudScriptWnd *)m_32C;
    if (v1 == 0) {
        return;
    }
    v1->KillNextFrame();
}
