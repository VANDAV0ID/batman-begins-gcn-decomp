// @match DoUpdate__22XItemAnimator_Particle
// 0x8001BB0C, 84 bytes: XItemAnimator_Particle::DoUpdate(void)
struct EXItemAnimator;
struct XItemAnimator_Particle;
struct EXItemAnimator {
    void DoUpdate(void);
};
struct XItemAnimator_Particle {
    void DoUpdate(void);
    char pad_0[0xC];
    short m_C;
    char pad_E[0x112];
    unsigned long m_120;
};
void XItemAnimator_Particle::DoUpdate(void) {
    unsigned long v1;
    unsigned long v2;
    ((EXItemAnimator *)this)->DoUpdate();
    v1 = m_120;
    if (v1 == 0) {
        return;
    }
    v2 = v1 + -1;
    m_120 = v2;
    if (v2) {
        return;
    }
    m_C |= 16;
}
