// @match GetRuntimeClass__C16EX6DParticleBase
// 0x80269FE8, 12 bytes: EX6DParticleBase::GetRuntimeClass(void) const
struct EX6DParticleBase;
struct EX6DParticleBase {
    char *GetRuntimeClass(void) const;
    static char classEX6DParticleBase[];
};
char *EX6DParticleBase::GetRuntimeClass(void) const {
    return EX6DParticleBase::classEX6DParticleBase;
}
