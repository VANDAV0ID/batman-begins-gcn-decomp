// @match CheckDebugTTY__11EXAudioBaseP7SFXItem
// 0x802D0678, 100 bytes: EXAudioBase::CheckDebugTTY(SFXItem *)
struct EXAudioBase;
struct SFXItem;
struct EXAudioBase {
    void CheckDebugTTY(SFXItem *);
    void SFXprintf(char *, ...);
    char pad_0[0x788];
    unsigned long m_788;
    unsigned long m_78C;
    char pad_790[0xC];
    unsigned long m_79C;
};
struct SFXItem {
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x2F4];
    float m_360;
    float m_364;
    float m_368;
};
void EXAudioBase::CheckDebugTTY(SFXItem *a1) {
    if (m_788 == 0) {
        return;
    }
    if (a1->m_68 != m_79C) {
        return;
    }
    if (m_78C == 0) {
        return;
    }
    SFXprintf("Position: %f,%f,%f", a1->m_360, a1->m_364, a1->m_368);
}
