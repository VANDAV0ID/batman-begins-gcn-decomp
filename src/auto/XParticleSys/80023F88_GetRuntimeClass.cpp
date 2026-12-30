// @match GetRuntimeClass__C12XParticleSys
// 0x80023F88, 12 bytes: XParticleSys::GetRuntimeClass(void) const
struct XParticleSys;
struct XParticleSys {
    char *GetRuntimeClass(void) const;
    static char classXParticleSys[];
};
char *XParticleSys::GetRuntimeClass(void) const {
    return XParticleSys::classXParticleSys;
}
