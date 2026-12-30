// @match SetParticleFade__17EXBaseParticleSysR8EXVector
// 0x80243EFC, 48 bytes: EXBaseParticleSys::SetParticleFade(EXVector &)
struct EXBaseParticleSys;
struct EXVector;
struct S_v1;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXBaseParticleSys {
    void SetParticleFade(EXVector &);
    char pad_0[0x98];
    float m_98;
    char pad_9C[0x148];
    unsigned char m_1E4;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void EXBaseParticleSys::SetParticleFade(EXVector &a1) {
    m_1E4 = 1;
    *(EXVector *)((char *)this + 152) = a1;
}
