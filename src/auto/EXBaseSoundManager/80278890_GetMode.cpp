// @match GetMode__C18EXBaseSoundManager
// 0x80278890, 8 bytes: EXBaseSoundManager::GetMode(void) const
struct EXBaseSoundManager;
struct EXBaseSoundManager {
    unsigned long GetMode(void) const;
    char pad_0[0x68];
    unsigned long m_68;
};
unsigned long EXBaseSoundManager::GetMode(void) const {
    return m_68;
}
