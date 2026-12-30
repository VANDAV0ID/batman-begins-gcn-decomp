// @match UpdateSoundManager__9EXBaseApp
// 0x801C59A8, 36 bytes: EXBaseApp::UpdateSoundManager(void)
struct EXBaseApp;
struct EXBaseSoundManager;
struct EXBaseApp {
    void UpdateSoundManager(void);
};
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void Update(void);
};
void EXBaseApp::UpdateSoundManager(void) {
    EXBaseSoundManager::m_pSoundManager->Update();
}
