// @match GetRuntimeClass__C19XWeatherParticleSys
// 0x80023FC4, 12 bytes: XWeatherParticleSys::GetRuntimeClass(void) const
struct XWeatherParticleSys;
struct XWeatherParticleSys {
    char *GetRuntimeClass(void) const;
    static char classXWeatherParticleSys[];
};
char *XWeatherParticleSys::GetRuntimeClass(void) const {
    return XWeatherParticleSys::classXWeatherParticleSys;
}
