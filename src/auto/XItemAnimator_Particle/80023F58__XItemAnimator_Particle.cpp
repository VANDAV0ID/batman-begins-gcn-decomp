// @match _._22XItemAnimator_Particle
// 0x80023F58, 48 bytes: XItemAnimator_Particle::~XItemAnimator_Particle(void)
struct EXItemAnimator_Particle;
struct XItemAnimator_Particle;
struct EXItemAnimator_Particle {
    ~EXItemAnimator_Particle(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct XItemAnimator_Particle : EXItemAnimator_Particle {
    ~XItemAnimator_Particle(void);
    virtual void vf_00C(void);
};
XItemAnimator_Particle::~XItemAnimator_Particle(void) {
}
