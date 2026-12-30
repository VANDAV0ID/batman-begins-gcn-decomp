// @match CreateObject__22XItemAnimator_Particle
// 0x8001BA64, 44 bytes: XItemAnimator_Particle::CreateObject(void)
struct XItemAnimator_Particle;
struct XItemAnimator_Particle {
    static XItemAnimator_Particle *CreateObject(void);
    XItemAnimator_Particle(void);
    long m_0[74];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
XItemAnimator_Particle *XItemAnimator_Particle::CreateObject(void) {
    return new XItemAnimator_Particle;
}
