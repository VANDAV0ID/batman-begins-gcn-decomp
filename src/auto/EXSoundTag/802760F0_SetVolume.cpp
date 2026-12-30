// @match SetVolume__C10EXSoundTagUlUl
// 0x802760F0, 96 bytes: EXSoundTag::SetVolume(unsigned long, unsigned long) const
struct EXBaseSoundManager;
struct EXSoundHandle;
struct EXSoundTag;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void SetVolumeOverRide(EXSoundHandle *, long);
};
struct EXSoundHandle {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x14];
    unsigned long m_1C;
};
struct EXSoundTag {
    void SetVolume(unsigned long, unsigned long) const;
    unsigned long m_0;
};
void EXSoundTag::SetVolume(unsigned long a1, unsigned long a2) const {
    EXSoundHandle *v1;
    v1 = (EXSoundHandle *)m_0;
    if (v1 == 0) {
        return;
    }
    do {
        if (v1->m_1C == a1) {
            EXBaseSoundManager::m_pSoundManager->SetVolumeOverRide(v1, a2);
        }
        v1 = (EXSoundHandle *)v1->m_4;
    } while (v1);
}
