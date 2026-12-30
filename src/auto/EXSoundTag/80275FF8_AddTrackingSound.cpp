// @match AddTrackingSound__10EXSoundTagUlR8EXVectorff
// 0x80275FF8, 136 bytes: EXSoundTag::AddTrackingSound(unsigned long, EXVector &, float, float)
struct EXBaseSoundManager;
struct EXLDList;
struct EXLDListItem;
struct EXSoundHandle;
struct EXSoundTag;
struct EXVector;
struct S_v1;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    long AllocateHandle(void);
};
struct EXLDList {
    void AddHead(EXLDListItem *);
};
struct EXSoundHandle {
    void UpdateTrackingSound(EXVector &);
};
struct EXSoundTag {
    S_v1 *AddTrackingSound(unsigned long, EXVector &, float, float);
};
struct S_v1 {
    char pad_0[0x1C];
    unsigned long m_1C;
    float m_20;
    float m_24;
    char pad_28[0x4];
    unsigned char m_2C;
};
S_v1 *EXSoundTag::AddTrackingSound(unsigned long a1, EXVector &a2, float a3, float a4) {
    S_v1 *v1;
    v1 = (S_v1 *)EXBaseSoundManager::m_pSoundManager->AllocateHandle();
    if (v1) {
        v1->m_1C = a1;
        v1->m_20 = a3;
        v1->m_24 = a4;
        v1->m_2C = 1;
        ((EXLDList *)this)->AddHead((EXLDListItem *)v1);
        ((EXSoundHandle *)v1)->UpdateTrackingSound(a2);
    }
    return v1;
}
