// @match DestroyMemcardScreen__4XApp
// 0x8014B180, 44 bytes: XApp::DestroyMemcardScreen(void)
struct XApp;
struct XBatmanMemcardManager;
struct XMemcardManager;
struct XApp {
    void DestroyMemcardScreen(void);
};
struct XBatmanMemcardManager {
    void DestroyDialogWnd(void);
};
struct XMemcardManager {
    static unsigned long gp_MemcardManager;
};
void XApp::DestroyMemcardScreen(void) {
    XBatmanMemcardManager *v1;
    v1 = (XBatmanMemcardManager *)XMemcardManager::gp_MemcardManager;
    if (v1 == 0) {
        return;
    }
    v1->DestroyDialogWnd();
}
