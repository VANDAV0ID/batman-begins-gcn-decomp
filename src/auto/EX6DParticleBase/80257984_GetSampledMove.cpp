// @match GetSampledMove__C16EX6DParticleBase
// 0x80257984, 112 bytes: EX6DParticleBase::GetSampledMove(void) const
struct EX6DParticleBase;
struct S_v5;
struct EX6DParticleBase {
    float GetSampledMove(void) const;
    char pad_0[0x59];
    unsigned char m_59;
    char pad_5A[0xE6];
    unsigned long m_140;
    char pad_144[0x10];
    unsigned long m_154;
};
struct S_v5 {
    float m_0;
};
float EX6DParticleBase::GetSampledMove(void) const {
    unsigned long v1;
    unsigned long v2;
    long v3;
    float v4;
    S_v5 *v5;
    float v6;
    if (m_59 == 0) {
        return 0.0f;
    }
    v1 = m_140;
    if (v1 == 0) {
        return 1e+03f;
    }
    v4 = 0.0f;
    v3 = 0;
    v2 = m_154;
    if ((unsigned long)v3 >= v2) {
        return v4;
    }
    v5 = (S_v5 *)v1;
    do {
        v6 = v5->m_0;
        v5 = (S_v5 *)((char *)v5 + 4);
        if (v6 > v4) {
            v4 = v6;
        }
        v3 = v3 + 1;
    } while ((unsigned long)v3 < v2);
}
