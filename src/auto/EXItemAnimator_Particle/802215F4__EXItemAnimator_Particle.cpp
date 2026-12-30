// @match _._23EXItemAnimator_Particle
// 0x802215F4, 80 bytes: EXItemAnimator_Particle::~EXItemAnimator_Particle(void)
struct EXEffectsSysTag;
struct EXItemAnimator;
struct EXItemAnimator_Particle;
struct EXEffectsSysTag {
    ~EXEffectsSysTag(void);
};
struct EXItemAnimator {
    ~EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_Particle : EXItemAnimator {
    ~EXItemAnimator_Particle(void);
    virtual void vf_00C(void);
    char pad_1C[0xF4];
    EXEffectsSysTag m_110;
};
EXItemAnimator_Particle::~EXItemAnimator_Particle(void) {
}
