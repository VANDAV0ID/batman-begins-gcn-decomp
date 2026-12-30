// @match CreateObject__23EXItemAnimator_Particle
// 0x80221568, 44 bytes: EXItemAnimator_Particle::CreateObject(void)
struct EXItemAnimator_Particle;
struct EXItemAnimator_Particle {
    static EXItemAnimator_Particle *CreateObject(void);
    EXItemAnimator_Particle(void);
    long m_0[72];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_Particle *EXItemAnimator_Particle::CreateObject(void) {
    return new EXItemAnimator_Particle;
}
