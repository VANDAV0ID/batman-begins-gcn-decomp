// @match GetRuntimeClass__C17EXBaseParticleSys
// 0x80248D68, 12 bytes: EXBaseParticleSys::GetRuntimeClass(void) const
struct EXBaseParticleSys;
struct EXBaseParticleSys {
    char *GetRuntimeClass(void) const;
    static char classEXBaseParticleSys[];
};
char *EXBaseParticleSys::GetRuntimeClass(void) const {
    return EXBaseParticleSys::classEXBaseParticleSys;
}
