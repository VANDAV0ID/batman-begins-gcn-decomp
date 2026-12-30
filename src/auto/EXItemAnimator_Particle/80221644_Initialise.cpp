// @match Initialise__23EXItemAnimator_ParticleP9EXGeoFileUl
// 0x80221644, 36 bytes: EXItemAnimator_Particle::Initialise(EXGeoFile *, unsigned long)
struct EXGeoFile;
struct EXItemAnimator_Particle;
struct EXRuntimeClass;
struct EXItemAnimator_Particle {
    void Initialise(EXGeoFile *, unsigned long);
    void InitialiseCustom(EXGeoFile *, unsigned long, EXRuntimeClass *);
};
void EXItemAnimator_Particle::Initialise(EXGeoFile *a1, unsigned long a2) {
    InitialiseCustom(a1, a2, 0);
}
