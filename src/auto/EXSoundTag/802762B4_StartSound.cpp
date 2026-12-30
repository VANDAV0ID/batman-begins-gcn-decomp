// @match StartSound__10EXSoundTagUlR8EXVectorffll
// 0x802762B4, 72 bytes: EXSoundTag::StartSound(unsigned long, EXVector &, float, float, long, long)
struct EXBaseSoundManager;
struct EXLDList;
struct EXLDListItem;
struct EXSoundTag;
struct EXVector;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    long _StartSound(unsigned long, EXVector &, float, float, long, long);
};
struct EXLDList {
    void AddHead(EXLDListItem *);
};
struct EXSoundTag {
    EXLDListItem *StartSound(unsigned long, EXVector &, float, float, long, long);
};
EXLDListItem *EXSoundTag::StartSound(unsigned long a1, EXVector &a2, float a3, float a4, long a5, long a6) {
    EXLDListItem *v1;
    v1 = (EXLDListItem *)EXBaseSoundManager::m_pSoundManager->_StartSound(a1, a2, a3, a4, a5, a6);
    if (v1) {
        ((EXLDList *)this)->AddHead(v1);
    }
    return v1;
}
