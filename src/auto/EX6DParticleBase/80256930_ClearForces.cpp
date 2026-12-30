// @match ClearForces__16EX6DParticleBase
// 0x80256930, 288 bytes: EX6DParticleBase::ClearForces(void)
struct EX6DParticleBase;
struct EXVector;
struct S_v1;
struct S_v3;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EX6DParticleBase {
    void ClearForces(void);
    char pad_0[0x54];
    unsigned long m_54;
    char pad_58[0x38];
    float m_90;
    char pad_94[0xC];
    float m_A0;
    char pad_A4[0x68];
    float m_10C;
    float m_110;
    char pad_114[0x24];
    float m_138;
    float m_13C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
float GCSqrtf(float);
inline float Len2(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8; }
inline void MulByF(EXVector &a, float f) { a.Set(a.m_0 * f, a.m_4 * f, a.m_8 * f, a.m_C * f); }
inline void ZeroV(EXVector &a) { a.m_0 = a.m_4 = a.m_8 = a.m_C = 0.0f; }
void EX6DParticleBase::ClearForces(void) {
    float v2;
    float v4;
    float v5;
    v2 = m_138 * -9.81f * m_10C;
    EXVector l8(0.0f, v2, 0.0f, 0.0f);
    *(EXVector *)((char *)this + 144) = l8;
    v4 = GCSqrtf(Len2(*(EXVector *)((char *)this + 160))) * m_110;
    if (v4 > 8e+01f) {
        v5 = 1.0f - 8e+01f / v4;
        MulByF(*(EXVector *)((char *)this + 160), v5);
    } else {
        ZeroV(*(EXVector *)((char *)this + 160));
    }
    m_13C = 0.0f;
    m_54 &= -25;
}
