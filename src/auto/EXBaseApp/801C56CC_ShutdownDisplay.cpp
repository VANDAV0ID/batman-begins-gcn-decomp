// @match ShutdownDisplay__9EXBaseApp
// 0x801C56CC, 32 bytes: EXBaseApp::ShutdownDisplay(void)
struct EXBaseApp;
struct EXBaseDisplay;
struct EXBaseApp {
    void ShutdownDisplay(void);
};
struct EXBaseDisplay {
    static void Shutdown(void);
};
void EXBaseApp::ShutdownDisplay(void) {
    EXBaseDisplay::Shutdown();
}
