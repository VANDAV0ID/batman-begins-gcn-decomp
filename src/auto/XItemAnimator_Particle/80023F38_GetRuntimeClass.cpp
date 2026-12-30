// @match GetRuntimeClass__C22XItemAnimator_Particle
// 0x80023F38, 12 bytes: XItemAnimator_Particle::GetRuntimeClass(void) const
struct XItemAnimator_Particle;
struct XItemAnimator_Particle {
    char *GetRuntimeClass(void) const;
    static char classXItemAnimator_Particle[];
};
char *XItemAnimator_Particle::GetRuntimeClass(void) const {
    return XItemAnimator_Particle::classXItemAnimator_Particle;
}
