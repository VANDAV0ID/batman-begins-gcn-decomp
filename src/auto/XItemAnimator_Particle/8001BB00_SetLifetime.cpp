// @match SetLifetime__22XItemAnimator_ParticleUl
// 0x8001BB00, 12 bytes: XItemAnimator_Particle::SetLifetime(unsigned long)
struct XItemAnimator_Particle;
struct XItemAnimator_Particle {
    void SetLifetime(unsigned long);
    char pad_0[0x120];
    unsigned long m_120;
};
void XItemAnimator_Particle::SetLifetime(unsigned long a1) {
    m_120 = a1 << 1;
}
