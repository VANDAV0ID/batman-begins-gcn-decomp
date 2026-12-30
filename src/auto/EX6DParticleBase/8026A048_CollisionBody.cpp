// @match CollisionBody__16EX6DParticleBase
// 0x8026A048, 8 bytes: EX6DParticleBase::CollisionBody(void)
struct EX6DParticleBase;
struct EX6DParticleBase {
    unsigned long CollisionBody(void);
    char pad_0[0x104];
    unsigned long m_104;
};
unsigned long EX6DParticleBase::CollisionBody(void) {
    return m_104;
}
