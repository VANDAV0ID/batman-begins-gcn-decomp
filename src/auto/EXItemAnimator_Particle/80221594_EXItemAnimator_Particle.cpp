// @match __23EXItemAnimator_Particle
// 0x80221594, 96 bytes: EXItemAnimator_Particle::EXItemAnimator_Particle(void)
struct EXItemAnimator;
struct EXItemAnimator_Particle;
struct S_v1;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct EXItemAnimator {
    EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_Particle : EXItemAnimator {
    EXItemAnimator_Particle(void);
    virtual void vf_00C(void);
    unsigned long m_1C;
    char pad_20[0xF0];
    unsigned long m_110;
    unsigned long m_114;
    unsigned char m_118;
};
EXItemAnimator_Particle::EXItemAnimator_Particle(void) {
    S_v1 *v1;
    m_110 = 0;
    m_114 = 0;
    m_118 = 0;
    m_1C = 0;
    v1 = (S_v1 *)((char *)this + 28);
    v1->m_4 = 0;
    v1->m_8 = -1;
}
