// @match SfxSetReverbDepth__18EXBaseSoundManagerl
// 0x8027784C, 8 bytes: EXBaseSoundManager::SfxSetReverbDepth(long)
struct EXBaseSoundManager;
struct EXBaseSoundManager {
    void SfxSetReverbDepth(long);
    char pad_0[0x48];
    unsigned long m_48;
};
void EXBaseSoundManager::SfxSetReverbDepth(long a1) {
    m_48 = a1;
}
