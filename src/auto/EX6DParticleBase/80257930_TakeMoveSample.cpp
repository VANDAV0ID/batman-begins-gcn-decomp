// @match TakeMoveSample__16EX6DParticleBase
// 0x80257930, 84 bytes: EX6DParticleBase::TakeMoveSample(void)
struct EX6DParticleBase;
struct S_v2;
struct EX6DParticleBase {
    void TakeMoveSample(void);
    char pad_0[0x80];
    float m_80;
    char pad_84[0xBC];
    unsigned long m_140;
    char pad_144[0xC];
    unsigned long m_150;
    unsigned long m_154;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
void EX6DParticleBase::TakeMoveSample(void) {
    unsigned long v1;
    S_v2 *v2;
    float v3;
    float v4;
    float v5;
    unsigned long v6;
    unsigned long v7;
    v1 = m_140;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)((char *)this + 128);
    v3 = m_80;
    v4 = v2->m_4;
    v5 = v2->m_8;
    v6 = m_150;
    ((float *)v1)[v6] = v5 * v5 + (v3 * v3 + v4 * v4);
    v7 = v6 + 1;
    m_150 = v7;
    if (v7 < m_154) {
        return;
    }
    m_150 = 0;
}
