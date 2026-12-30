// @match SFXSetPosition__11EXAudioBaseP9SFXPoint3Pvl
// 0x802D14C8, 316 bytes: EXAudioBase::SFXSetPosition(SFXPoint3 *, void *, long)
struct EXAudioBase;
struct SFXPoint3;
struct S_copy12;
struct S_l8;
struct S_v1;
struct EXAudioBase {
    void SFXSetPosition(SFXPoint3 *, void *, long);
    char pad_0[0xE500];
    unsigned long m_E500;
};
struct S_copy12 {
    float m_0;
    float m_4;
    float m_8;
};
struct S_l8 {
    long m_0[4];
};
struct S_v1 {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0x48];
    unsigned long m_54;
    char pad_58[0x10];
    unsigned long m_68;
};
void EXAudioBase::SFXSetPosition(SFXPoint3 *a1, void *a2, long a3) {
    S_copy12 l8;
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    l8 = *(S_copy12 *)a1;
    if (l8.m_0 < -1e+09f) {
        l8.m_0 = -1e+09f;
    }
    if (l8.m_0 > 1e+09f) {
        l8.m_0 = 1e+09f;
    }
    if (l8.m_4 < -1e+09f) {
        l8.m_4 = -1e+09f;
    }
    if (l8.m_4 > 1e+09f) {
        l8.m_4 = 1e+09f;
    }
    if (l8.m_8 < -1e+09f) {
        l8.m_8 = -1e+09f;
    }
    if (l8.m_8 > 1e+09f) {
        l8.m_8 = 1e+09f;
    }
    v1 = (S_v1 *)m_E500;
    while (v1) {
        if (((long)v1->m_8 == (long)a2 || a2 == 0) && (v1->m_68 == a3 || a3 == -1)) {
            v2 = (long)((char *)v1 + 864);
            v3 = (long)((char *)v1 + 852);
            v4 = (long)((char *)v1 + 44);
            *(S_copy12 *)((char *)v1 + 864) = l8;
            *(S_copy12 *)((char *)v1 + 852) = l8;
            v1->m_54 = 1;
            *(S_copy12 *)((char *)v1 + 44) = *(S_copy12 *)((char *)v1 + 852);
        }
        v1 = (S_v1 *)v1->m_0;
    }
}
