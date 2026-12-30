// @match Shutdown__18EXBaseSoundManager
// 0x80276790, 76 bytes: EXBaseSoundManager::Shutdown(void)
struct EXBaseSoundManager;
struct EXBaseSoundManager_base {
    char pad_0[0x14EC];
    virtual void vf_008(long);
};
struct EXBaseSoundManager : EXBaseSoundManager_base {
    static void Shutdown(void);
    static EXBaseSoundManager *m_pSoundManager;
    void SendExitCommand(void);
};
void EXBaseSoundManager::Shutdown(void) {
    EXBaseSoundManager *v1;
    EXBaseSoundManager::m_pSoundManager->SendExitCommand();
    v1 = EXBaseSoundManager::m_pSoundManager;
    if (v1 == 0) {
        return;
    }
    v1->vf_008(3);
    EXBaseSoundManager::m_pSoundManager = 0;
}
