// @match GetRuntimeClass__C13EXGeoParticle
// 0x801F1B28, 12 bytes: EXGeoParticle::GetRuntimeClass(void) const
struct EXGeoParticle;
struct EXGeoParticle {
    char *GetRuntimeClass(void) const;
    static char classEXGeoParticle[];
};
char *EXGeoParticle::GetRuntimeClass(void) const {
    return EXGeoParticle::classEXGeoParticle;
}
