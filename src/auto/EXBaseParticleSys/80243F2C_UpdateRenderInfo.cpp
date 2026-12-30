// @match UpdateRenderInfo__17EXBaseParticleSysR12EXRenderInfo
// 0x80243F2C, 192 bytes: EXBaseParticleSys::UpdateRenderInfo(EXRenderInfo &)
struct EXBaseParticleSys;
struct EXRenderInfo;
struct EXVector;
struct S_copy48;
struct S_v5;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseParticleSys {
    void UpdateRenderInfo(EXRenderInfo &);
    char pad_0[0x38];
    unsigned short m_38;
    char pad_3A[0x5E];
    float m_98;
    char pad_9C[0x148];
    unsigned char m_1E4;
};
struct EXRenderInfo {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x8];
    unsigned short m_18;
};
struct S_copy48 {
    long m_0[12];
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void EXBaseParticleSys::UpdateRenderInfo(EXRenderInfo &a1) {
    unsigned short v1;
    long v2;
    unsigned long v6;
    v1 = a1.m_18;
    v2 = 0;
    if (IsSet(v1, 4) == 0) {
        if (IsSet(v1, 2) == 0) {
            goto L7;
        }
    }
    v2 = 1;
L7:;
    m_1E4 = v2;
    *(EXVector *)((char *)this + 152) = *(EXVector *)&a1;
    *(S_copy48 *)((char *)this + 32) = *(S_copy48 *)&a1;
    v6 = m_38 & -65;
    m_38 = v6;
}
