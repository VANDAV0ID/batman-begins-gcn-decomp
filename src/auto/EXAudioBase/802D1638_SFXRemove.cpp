// @match SFXRemove__11EXAudioBasePvl
// 0x802D1638, 188 bytes: EXAudioBase::SFXRemove(void *, long)
struct EXAudioBase;
struct S_v2;
struct EXAudioBase {
    void SFXRemove(void *, long);
    void SFXprintf(char *, ...);
    char pad_0[0x788];
    unsigned long m_788;
    char pad_78C[0xC];
    unsigned long m_798;
    unsigned long m_79C;
    char pad_7A0[0xDD60];
    unsigned long m_E500;
};
struct S_v2 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0x5C];
    unsigned long m_68;
    char pad_6C[0x338];
    unsigned long m_3A4;
};
void EXAudioBase::SFXRemove(void *a1, long a2) {
    unsigned long v1;
    S_v2 *v2;
    unsigned long v3;
    v1 = a2;
    v2 = (S_v2 *)m_E500;
    if (v1 != -1) {
        v1 = v1 & 0xFFFFFF;
    }
    if ((m_788 != 0 && m_798 != 0) && v1 == m_79C) {
        SFXprintf("Hashcode 0x%x STOPPED.", v1);
    }
    while (v2) {
        v3 = v2->m_0;
        if (((long)v2->m_8 == (long)a1 || a1 == 0) && (v2->m_68 == v1 || v1 == -1)) {
            v2->m_3A4 = 1;
        }
        v2 = (S_v2 *)v3;
    }
}
