// @match SetVelocity__16EX6DParticleBaseR8EXVector
// 0x8026A020, 40 bytes: EX6DParticleBase::SetVelocity(EXVector &)
struct EX6DParticleBase;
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
struct EX6DParticleBase {
    void SetVelocity(EXVector &);
    char pad_0[0x80];
    float m_80;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
void EX6DParticleBase::SetVelocity(EXVector &a1) {
    *(EXVector *)((char *)this + 128) = a1;
}
