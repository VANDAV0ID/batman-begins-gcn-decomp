// @match ES_SFXNew__11EXAudioBaseP13SFXParameters
// 0x802D0600, 120 bytes: EXAudioBase::ES_SFXNew(SFXParameters *)
struct EXAudioBase;
struct SFXItem;
struct SFXParameters;
struct S_v1;
struct S_v2;
struct EXAudioBase {
    S_v1 *ES_SFXNew(SFXParameters *);
    char pad_0[0xE500];
    S_v1 *m_E500;
    unsigned long m_E504;
};
struct SFXItem {
    void ClearVariables(void);
};
struct S_v1 {
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x340];
    SFXParameters *m_348;
};
struct S_v2 {
    char pad_0[0x4];
    unsigned long m_4;
};
S_v1 *EXAudioBase::ES_SFXNew(SFXParameters *a1) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_E504;
    if (v1 == 0) {
        return 0;
    }
    v2 = (S_v2 *)m_E500;
    if (v2) {
        v2->m_4 = (long)v1;
    }
    m_E504 = v1->m_0;
    v1->m_348 = a1;
    ((SFXItem *)v1)->ClearVariables();
    v1->m_4 = 0;
    v1->m_0 = (long)m_E500;
    m_E500 = v1;
    return v1;
}
