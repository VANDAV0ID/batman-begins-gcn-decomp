// @match GetRootParent__7SFXItem
// 0x802D5038, 132 bytes: SFXItem::GetRootParent(void)
struct EXAudioBase;
struct SFXItem;
struct S_v3;
struct EXAudioBase {
    void SFXprintf(char *, ...);
};
struct SFXItem {
    S_v3 *GetRootParent(void);
    char pad_0[0x60];
    unsigned long m_60;
};
struct S_v3 {
    char pad_0[0x60];
    unsigned long m_60;
};
extern "C" EXAudioBase *gpEXAudio;
S_v3 *SFXItem::GetRootParent(void) {
    unsigned long v1;
    long v2;
    S_v3 *v3;
    v1 = m_60;
    v2 = 10;
    if (v1 == 0) {
        return 0;
    }
    v3 = (S_v3 *)v1;
    while (v3->m_60) {
        if (v2-- < 0) {
            gpEXAudio->SFXprintf("ES_GetRootParent error");
        }
        v3 = (S_v3 *)v3->m_60;
    }
    return v3;
}
