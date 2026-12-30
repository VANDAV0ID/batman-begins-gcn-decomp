// @match UpdateEnding__7SFXItemPP7SFXItem
// 0x802D5438, 164 bytes: SFXItem::UpdateEnding(SFXItem **)
struct SFXItem;
struct S_SFXItem_348;
struct S_gpEXAudio;
struct S_v1;
struct SFXItem {
    void UpdateEnding(SFXItem **);
    long SFXSetup(void);
    char pad_0[0x60];
    unsigned long m_60;
    char pad_64[0x154];
    unsigned long m_1B8;
    char pad_1BC[0x18C];
    S_SFXItem_348 *m_348;
    char pad_34C[0x4];
    unsigned long m_350;
    char pad_354[0x54];
    unsigned long m_3A8;
};
struct S_SFXItem_348 {
    char pad_0[0x16];
    unsigned char m_16;
};
struct S_gpEXAudio {
    char pad_0[0x744];
    unsigned long m_744;
};
struct S_v1 {
    char pad_0[0x744];
    unsigned long m_744;
    char pad_748[0x68];
    unsigned long m_7B0;
};
extern "C" S_gpEXAudio *gpEXAudio;
void SFXItem::UpdateEnding(SFXItem **a1) {
    S_v1 *v1;
    long v2;
    if (m_348->m_16) {
        v1 = (S_v1 *)gpEXAudio;
        v2 = m_1B8 - v1->m_7B0;
        m_1B8 = v2;
        if (v2 > 0) {
            return;
        }
        if (m_60) {
            v1->m_744 = 1;
        }
        if (SFXSetup() != 0 && (long)m_350 <= 1) {
            *(unsigned long *)(char *)a1 = (long)this;
        }
        gpEXAudio->m_744 = 0;
        return;
    }
    m_3A8 = 1;
}
