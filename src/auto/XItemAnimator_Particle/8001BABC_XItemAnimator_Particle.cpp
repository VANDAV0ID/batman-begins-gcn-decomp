// @match __22XItemAnimator_Particle
// 0x8001BABC, 68 bytes: XItemAnimator_Particle::XItemAnimator_Particle(void)
struct EXItemAnimator_Particle;
struct XItemAnimator_Particle;
struct EXItemAnimator_Particle {
    EXItemAnimator_Particle(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct XItemAnimator_Particle : EXItemAnimator_Particle {
    XItemAnimator_Particle(void);
    virtual void vf_00C(void);
    char pad_1C[0x104];
    unsigned long m_120;
};
XItemAnimator_Particle::XItemAnimator_Particle(void) {
    m_120 = -1;
}
