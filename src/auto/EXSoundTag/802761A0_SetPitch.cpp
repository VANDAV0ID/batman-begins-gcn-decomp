// @match SetPitch__C10EXSoundTagUll
// 0x802761A0, 96 bytes: EXSoundTag::SetPitch(unsigned long, long) const
struct EXBaseSoundManager;
struct EXSoundHandle;
struct EXSoundTag;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void SetPitchOverRide(EXSoundHandle *, long);
};
struct EXSoundHandle {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x14];
    unsigned long m_1C;
};
struct EXSoundTag {
    void SetPitch(unsigned long, long) const;
    unsigned long m_0;
};
void EXSoundTag::SetPitch(unsigned long a1, long a2) const {
    EXSoundHandle *v1;
    v1 = (EXSoundHandle *)m_0;
    if (v1 == 0) {
        return;
    }
    do {
        if (v1->m_1C == a1) {
            EXBaseSoundManager::m_pSoundManager->SetPitchOverRide(v1, a2);
        }
        v1 = (EXSoundHandle *)v1->m_4;
    } while (v1);
}
