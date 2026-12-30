// @match BoundsRadius__C16EX6DParticleBasef
// 0x8026A0AC, 32 bytes: EX6DParticleBase::BoundsRadius(float) const
struct EX6DParticleBase;
struct S_v1;
struct EX6DParticleBase {
    float BoundsRadius(float) const;
    char pad_0[0x104];
    unsigned long m_104;
};
struct S_v1 {
    char pad_0[0x60];
    float m_60;
};
float EX6DParticleBase::BoundsRadius(float a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_104;
    if (v1) {
        return v1->m_60;
    }
    return 0.0f;
}
