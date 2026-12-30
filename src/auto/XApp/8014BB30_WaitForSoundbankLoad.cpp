// @match WaitForSoundbankLoad__4XApp
// 0x8014BB30, 196 bytes: XApp::WaitForSoundbankLoad(void)
struct EXBaseSoundManager;
struct XApp;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    long IsSoundBankLoaded(unsigned long) const;
};
struct XApp {
    long WaitForSoundbankLoad(void);
    long IsRacingLevel(unsigned long);
    char pad_0[0x86];
    unsigned char m_86;
    char pad_87[0x169];
    unsigned long m_1F0;
    char pad_1F4[0x4];
    unsigned long m_1F8;
    unsigned long m_1FC;
    char pad_200[0x4];
    unsigned long m_204;
};
extern "C" XApp theApp;
extern "C" unsigned long gCurrentMap_GeoHash;
long XApp::WaitForSoundbankLoad(void) {
    if (m_86 == 0) {
        return 1;
    }
    if (EXBaseSoundManager::m_pSoundManager->IsSoundBankLoaded(theApp.m_1F8) == 0) {
        return 0;
    }
    if (EXBaseSoundManager::m_pSoundManager->IsSoundBankLoaded(theApp.m_204) == 0) {
        return 0;
    }
    if (EXBaseSoundManager::m_pSoundManager->IsSoundBankLoaded(theApp.m_1F0) == 0 || (IsRacingLevel(gCurrentMap_GeoHash) == 0 && EXBaseSoundManager::m_pSoundManager->IsSoundBankLoaded(theApp.m_1FC) == 0)) {
        return 0;
    }
    m_86 = 0;
    return 1;
}
