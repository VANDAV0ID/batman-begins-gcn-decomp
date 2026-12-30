// @match ShutdownItemSystem__9EXBaseApp
// 0x801C570C, 32 bytes: EXBaseApp::ShutdownItemSystem(void)
struct EXBaseApp;
struct EXItemEnv;
struct EXBaseApp {
    void ShutdownItemSystem(void);
};
struct EXItemEnv {
    static void Shutdown(void);
};
void EXBaseApp::ShutdownItemSystem(void) {
    EXItemEnv::Shutdown();
}
