// @match DeLoadSoundBanks__4XAppSc
// 0x8014BBF4, 168 bytes: XApp::DeLoadSoundBanks(signed char)
struct EXBaseSoundManager;
struct XApp;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void DeloadSoundBank(unsigned long);
};
struct XApp {
    void DeLoadSoundBanks(signed char);
    char pad_0[0x1F0];
    unsigned long m_1F0;
    char pad_1F4[0x4];
    unsigned long m_1F8;
    unsigned long m_1FC;
    char pad_200[0x4];
    unsigned long m_204;
};
extern "C" XApp theApp;
void XApp::DeLoadSoundBanks(signed char a1) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    v1 = theApp.m_1F0;
    if (v1) {
        EXBaseSoundManager::m_pSoundManager->DeloadSoundBank(v1);
        theApp.m_1F0 = 0;
    }
    if (a1 == 0) {
        return;
    }
    v2 = theApp.m_1FC;
    if (v2) {
        EXBaseSoundManager::m_pSoundManager->DeloadSoundBank(v2);
        theApp.m_1FC = 0;
    }
    v3 = theApp.m_1F8;
    if (v3) {
        EXBaseSoundManager::m_pSoundManager->DeloadSoundBank(v3);
        theApp.m_1F8 = 0;
    }
    v4 = theApp.m_204;
    if (v4 == 0) {
        return;
    }
    EXBaseSoundManager::m_pSoundManager->DeloadSoundBank(v4);
    theApp.m_204 = 0;
}
