// @match GetRuntimeClass__C13EXParticleSys
// 0x802A2F90, 12 bytes: EXParticleSys::GetRuntimeClass(void) const
struct EXParticleSys;
struct EXParticleSys {
    char *GetRuntimeClass(void) const;
    static char classEXParticleSys[];
};
char *EXParticleSys::GetRuntimeClass(void) const {
    return EXParticleSys::classEXParticleSys;
}
