// @match FinishMemcardScreen__4XApp
// 0x8014B25C, 44 bytes: XApp::FinishMemcardScreen(void)
struct XApp;
struct XBatmanMemCardDlg;
struct XHudScriptWnd;
struct XApp {
    void FinishMemcardScreen(void);
};
struct XBatmanMemCardDlg {
    static unsigned long m_pCurrentDialogWnd;
};
struct XHudScriptWnd {
    void KillNextFrame(void);
};
void XApp::FinishMemcardScreen(void) {
    XHudScriptWnd *v1;
    v1 = (XHudScriptWnd *)XBatmanMemCardDlg::m_pCurrentDialogWnd;
    if (v1 == 0) {
        return;
    }
    v1->KillNextFrame();
}
