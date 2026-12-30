// @match NewItem__23EXItemAnimator_Particle
// 0x8022188C, 44 bytes: EXItemAnimator_Particle::NewItem(void)
struct EXItemAnimator_Particle;
struct EXItemAnimator_Particle {
    static EXItemAnimator_Particle *NewItem(void);
    EXItemAnimator_Particle(void);
    long m_0[72];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_Particle *EXItemAnimator_Particle::NewItem(void) {
    return new EXItemAnimator_Particle;
}
