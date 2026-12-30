// @match ShutdownFileSystem__9EXBaseApp
// 0x801C5754, 32 bytes: EXBaseApp::ShutdownFileSystem(void)
struct EXBaseApp;
struct EXFileSys;
struct EXBaseApp {
    void ShutdownFileSystem(void);
};
struct EXFileSys {
    static void Shutdown(void);
};
void EXBaseApp::ShutdownFileSystem(void) {
    EXFileSys::Shutdown();
}
