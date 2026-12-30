// @match UpdatePosition__C10EXSoundTagR8EXVector
// 0x80276080, 112 bytes: EXSoundTag::UpdatePosition(EXVector &) const
struct EXBaseSoundManager;
struct EXSoundHandle;
struct EXSoundTag;
struct EXVector;
struct EXBaseSoundManager {
    static unsigned long m_pSoundManager;
    void SetPosition(EXSoundHandle *, EXVector &);
};
struct EXSoundHandle {
    void UpdateTrackingSound(EXVector &);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x24];
    unsigned char m_2C;
};
struct EXSoundTag {
    void UpdatePosition(EXVector &) const;
    unsigned long m_0;
};
void EXSoundTag::UpdatePosition(EXVector &a1) const {
    EXSoundHandle *v1;
    EXBaseSoundManager *v2;
    v1 = (EXSoundHandle *)m_0;
    v2 = (EXBaseSoundManager *)EXBaseSoundManager::m_pSoundManager;
    if (v1 == 0) {
        return;
    }
    do {
        if (v1->m_2C) {
            v1->UpdateTrackingSound(a1);
        } else {
            v2->SetPosition(v1, a1);
        }
        v1 = (EXSoundHandle *)v1->m_4;
    } while (v1);
}
