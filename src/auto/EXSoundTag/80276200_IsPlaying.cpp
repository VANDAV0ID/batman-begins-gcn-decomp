// @match IsPlaying__C10EXSoundTagUl
// 0x80276200, 108 bytes: EXSoundTag::IsPlaying(unsigned long) const
struct EXBaseSoundManager;
struct EXSoundHandle;
struct EXSoundTag;
struct S_v1;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    long SfxIsPlaying(EXSoundHandle *) const;
};
struct EXSoundTag {
    long IsPlaying(unsigned long) const;
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x14];
    unsigned long m_1C;
};
long EXSoundTag::IsPlaying(unsigned long a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1) {
        do {
            if (v1->m_1C == a1 && EXBaseSoundManager::m_pSoundManager->SfxIsPlaying((EXSoundHandle *)v1) != 0) {
                return 1;
            }
            v1 = (S_v1 *)v1->m_4;
        } while (v1);
    }
    return 0;
}
