// @match UpdateCtrl__11XCtrlHudApp
// 0x800673DC, 96 bytes: XCtrlHudApp::UpdateCtrl(void)
struct XBaseScriptOverlay;
struct XCtrlApp;
struct XCtrlHudApp;
struct XBaseScriptOverlay {
    void BaseUpdate(void);
};
struct XCtrlApp {
    void UpdateCtrl(void);
};
struct XCtrlHudApp {
    void UpdateCtrl(void);
    void DestroyScriptHud(void);
    char pad_0[0x258];
    unsigned long m_258;
    char pad_25C[0x19F4];
    unsigned long m_1C50;
};
void XCtrlHudApp::UpdateCtrl(void) {
    long v1;
    XBaseScriptOverlay *v2;
    ((XCtrlApp *)this)->UpdateCtrl();
    v1 = 1;
    if ((m_258 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        DestroyScriptHud();
    }
    v2 = (XBaseScriptOverlay *)m_1C50;
    if (v2 == 0) {
        return;
    }
    v2->BaseUpdate();
}
