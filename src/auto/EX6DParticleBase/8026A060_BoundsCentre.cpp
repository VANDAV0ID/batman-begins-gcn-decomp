// @match BoundsCentre__C16EX6DParticleBasef
// 0x8026A060, 76 bytes: EX6DParticleBase::BoundsCentre(float) const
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
    EXVector BoundsCentre(float) const;
    char pad_0[0x104];
    unsigned long m_104;
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
EXVector EX6DParticleBase::BoundsCentre(float a1) const {
    S_v1 *v1;
    float v2;
    float v3;
    float v4;
    float v5;
    v1 = (S_v1 *)m_104;
    if (v1) {
        v3 = v1->m_0;
        v4 = v1->m_4;
        v5 = v1->m_8;
        v2 = v1->m_C;
        return EXVector(v3, v4, v5, v2);
    }
    return EXVector(0.0f, 0.0f, 0.0f, 0.0f);
}
