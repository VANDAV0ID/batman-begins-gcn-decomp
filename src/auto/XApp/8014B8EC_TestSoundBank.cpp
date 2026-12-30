// @match TestSoundBank__4XAppUl
// 0x8014B8EC, 36 bytes: XApp::TestSoundBank(unsigned long)
struct EXBaseSoundManager;
struct XApp;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void DoesSoundBankExist(unsigned long);
};
struct XApp {
    void TestSoundBank(unsigned long);
};
void XApp::TestSoundBank(unsigned long a1) {
    EXBaseSoundManager::m_pSoundManager->DoesSoundBankExist(a1);
}
