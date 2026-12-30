// @match ShutdownDebugWndMgr__9EXBaseApp
// 0x801C5794, 32 bytes: EXBaseApp::ShutdownDebugWndMgr(void)
struct EXBaseApp;
struct EXDebugWndMgr;
struct EXBaseApp {
    void ShutdownDebugWndMgr(void);
};
struct EXDebugWndMgr {
    static void Shutdown(void);
};
void EXBaseApp::ShutdownDebugWndMgr(void) {
    EXDebugWndMgr::Shutdown();
}
