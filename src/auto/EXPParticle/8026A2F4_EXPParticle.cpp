// @match __11EXPParticle
// 0x8026A2F4, 56 bytes: EXPParticle::EXPParticle(void)
struct EXPParticle;
struct EXPParticle {
    EXPParticle(void);
    void Reset(void);
    char pad_0[0x38];
    unsigned long m_38;
};
EXPParticle::EXPParticle(void) {
    m_38 = 0;
    Reset();
}
