// @match SetLanguage__18EXBaseSoundManagerl
// 0x80278810, 60 bytes: EXBaseSoundManager::SetLanguage(long)
struct EXBaseSoundManager;
struct EXBaseSoundManager {
    void SetLanguage(long);
    static void DeleteSoundDetailsTable(unsigned long);
    char pad_0[0x64];
    unsigned long m_64;
    char pad_68[0x4];
    unsigned long m_6C;
};
void EXBaseSoundManager::SetLanguage(long a1) {
    if (a1 == m_64) {
        return;
    }
    m_64 = a1;
    m_6C = 0;
    EXBaseSoundManager::DeleteSoundDetailsTable(1);
}
