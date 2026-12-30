// @match RemoveAll__C10EXSoundTagSc
// 0x80275EB8, 132 bytes: EXSoundTag::RemoveAll(signed char) const
struct EXBaseSoundManager;
struct EXLDListItem;
struct EXSoundHandle;
struct EXSoundTag;
struct EXBaseSoundManager {
    static unsigned long m_pSoundManager;
    void KillSoundPlaying(EXSoundHandle *);
};
struct EXLDListItem {
    void Remove(void);
};
struct EXSoundHandle {
    char pad_0[0x2A];
    unsigned char m_2A;
    char pad_2B[0x1];
    unsigned char m_2C;
};
struct EXSoundTag {
    void RemoveAll(signed char) const;
    unsigned long m_0;
};
void EXSoundTag::RemoveAll(signed char a1) const {
    EXBaseSoundManager *v1;
    EXSoundHandle *v2;
    v1 = (EXBaseSoundManager *)EXBaseSoundManager::m_pSoundManager;
    v2 = (EXSoundHandle *)m_0;
    while (v2) {
        if (a1 != 0 || v2->m_2A != 0) {
            v1->KillSoundPlaying(v2);
        }
        v2->m_2C = 0;
        ((EXLDListItem *)v2)->Remove();
        v2 = (EXSoundHandle *)m_0;
    }
}
