// @match SfxVolume__C18EXBaseSoundManager
// 0x80277854, 8 bytes: EXBaseSoundManager::SfxVolume(void) const
struct EXBaseSoundManager;
struct EXBaseSoundManager {
    unsigned long SfxVolume(void) const;
    char pad_0[0x5C];
    unsigned long m_5C;
};
unsigned long EXBaseSoundManager::SfxVolume(void) const {
    return m_5C;
}
