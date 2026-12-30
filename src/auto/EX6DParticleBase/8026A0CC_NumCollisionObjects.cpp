// @match NumCollisionObjects__16EX6DParticleBase
// 0x8026A0CC, 24 bytes: EX6DParticleBase::NumCollisionObjects(void)
struct EX6DParticleBase;
struct S_v1;
struct EX6DParticleBase {
    unsigned long NumCollisionObjects(void);
    char pad_0[0x104];
    unsigned long m_104;
};
struct S_v1 {
    char pad_0[0x54];
    unsigned long m_54;
};
unsigned long EX6DParticleBase::NumCollisionObjects(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_104;
    if (v1 == 0) {
        return 0;
    }
    return v1->m_54;
}
