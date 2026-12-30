// @match ShutdownSoundManager__9EXBaseApp
// 0x801C572C, 32 bytes: EXBaseApp::ShutdownSoundManager(void)
struct EXBaseApp;
struct EXBaseSoundManager;
struct EXBaseApp {
    void ShutdownSoundManager(void);
};
struct EXBaseSoundManager {
    static void Shutdown(void);
};
void EXBaseApp::ShutdownSoundManager(void) {
    EXBaseSoundManager::Shutdown();
}
