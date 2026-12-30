// @match IsObjectStationary__16EX6DParticleBase
// 0x8026A050, 16 bytes: EX6DParticleBase::IsObjectStationary(void)
struct EX6DParticleBase;
struct EX6DParticleBase {
    signed char IsObjectStationary(void);
    char pad_0[0x59];
    unsigned char m_59;
};
signed char EX6DParticleBase::IsObjectStationary(void) {
    unsigned char v1;
    v1 = m_59;
    return v1 == 0;
}
