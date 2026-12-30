// @match GetRuntimeClass__C23EXItemAnimator_Particle
// 0x8022186C, 12 bytes: EXItemAnimator_Particle::GetRuntimeClass(void) const
struct EXItemAnimator_Particle;
struct EXItemAnimator_Particle {
    char *GetRuntimeClass(void) const;
    static char classEXItemAnimator_Particle[];
};
char *EXItemAnimator_Particle::GetRuntimeClass(void) const {
    return EXItemAnimator_Particle::classEXItemAnimator_Particle;
}
