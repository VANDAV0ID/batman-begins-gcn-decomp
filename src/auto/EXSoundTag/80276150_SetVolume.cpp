// @match SetVolume__C10EXSoundTagUl
// 0x80276150, 80 bytes: EXSoundTag::SetVolume(unsigned long) const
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
};
struct EXSoundTag {
    void SetVolume(unsigned long) const;
    unsigned long m_0;
};
void EXSoundTag::SetVolume(unsigned long a1) const {
    EXSoundHandle *v1;
    v1 = (EXSoundHandle *)m_0;
    if (v1 == 0) {
        return;
    }
    do {
        EXBaseSoundManager::m_pSoundManager->SetVolumeOverRide(v1, a1);
        v1 = (EXSoundHandle *)v1->m_4;
    } while (v1);
}
