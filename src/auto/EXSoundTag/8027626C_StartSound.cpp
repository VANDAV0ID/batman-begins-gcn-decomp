// @match StartSound__10EXSoundTagUl
// 0x8027626C, 72 bytes: EXSoundTag::StartSound(unsigned long)
struct EXBaseSoundManager;
struct EXLDList;
struct EXLDListItem;
struct EXSoundTag;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    long _StartSound(unsigned long);
};
struct EXLDList {
    void AddHead(EXLDListItem *);
};
struct EXSoundTag {
    EXLDListItem *StartSound(unsigned long);
};
EXLDListItem *EXSoundTag::StartSound(unsigned long a1) {
    EXLDListItem *v1;
    v1 = (EXLDListItem *)EXBaseSoundManager::m_pSoundManager->_StartSound(a1);
    if (v1) {
        ((EXLDList *)this)->AddHead(v1);
    }
    return v1;
}
