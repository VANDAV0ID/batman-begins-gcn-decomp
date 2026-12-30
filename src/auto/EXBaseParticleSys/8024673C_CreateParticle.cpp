// @match CreateParticle__17EXBaseParticleSysR8EXVectorR8EXMatrix
// 0x8024673C, 32 bytes: EXBaseParticleSys::CreateParticle(EXVector &, EXMatrix &)
struct EXBaseParticleSys;
struct EXMatrix;
struct EXVector;
struct EXBaseParticleSys {
    void CreateParticle(EXVector &, EXMatrix &);
    void BaseCreateParticle(EXVector &, EXMatrix &);
};
void EXBaseParticleSys::CreateParticle(EXVector &a1, EXMatrix &a2) {
    BaseCreateParticle(a1, a2);
}
