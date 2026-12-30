// @match Remove__C10EXSoundTagP13EXSoundHandleSc
// 0x80275F3C, 92 bytes: EXSoundTag::Remove(EXSoundHandle *, signed char) const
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
    void Remove(EXSoundHandle *, signed char) const;
};
void EXSoundTag::Remove(EXSoundHandle *a1, signed char a2) const {
    EXBaseSoundManager *v1;
    if (a2 != 0 || a1->m_2A != 0) {
        v1 = (EXBaseSoundManager *)EXBaseSoundManager::m_pSoundManager;
        if (a2) {
            v1->KillSoundPlaying(a1);
        }
    }
    a1->m_2C = 0;
    ((EXLDListItem *)a1)->Remove();
}
