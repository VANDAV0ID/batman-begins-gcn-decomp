// @match GetVelocity__C16EX6DParticleBase
// 0x80269FF4, 44 bytes: EX6DParticleBase::GetVelocity(void) const
struct EX6DParticleBase;
struct EXVector;
struct S_res;
struct S_v1;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EX6DParticleBase {
    EXVector GetVelocity(void) const;
    char pad_0[0x80];
    float m_80;
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
EXVector EX6DParticleBase::GetVelocity(void) const {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 128);
    return EXVector(m_80, v1->m_4, v1->m_8, v1->m_C);
}
