// @match ShutdownPads__9EXBaseApp
// 0x801C56EC, 32 bytes: EXBaseApp::ShutdownPads(void)
struct EXBaseApp;
struct EXBaseGamePad;
struct EXBaseApp {
    void ShutdownPads(void);
};
struct EXBaseGamePad {
    static void Shutdown(void);
};
void EXBaseApp::ShutdownPads(void) {
    EXBaseGamePad::Shutdown();
}
