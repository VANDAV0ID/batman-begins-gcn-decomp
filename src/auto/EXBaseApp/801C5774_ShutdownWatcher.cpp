// @match ShutdownWatcher__9EXBaseApp
// 0x801C5774, 32 bytes: EXBaseApp::ShutdownWatcher(void)
struct EXBaseApp;
struct EXWatcher;
struct EXBaseApp {
    void ShutdownWatcher(void);
};
struct EXWatcher {
    static void Shutdown(void);
};
void EXBaseApp::ShutdownWatcher(void) {
    EXWatcher::Shutdown();
}
