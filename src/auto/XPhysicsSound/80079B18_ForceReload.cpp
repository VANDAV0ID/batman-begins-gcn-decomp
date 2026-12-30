// @match ForceReload__13XPhysicsSound
// 0x80079B18, 56 bytes: XPhysicsSound::ForceReload(void)
struct EXGeoFile;
struct XPhysicsSound;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XPhysicsSound {
    static void ForceReload(void);
    static void DestroyAllData(void);
    static void OneOffInit(void);
};
void XPhysicsSound::ForceReload(void) {
    XPhysicsSound::DestroyAllData();
    EXGeoFile::LoadGeoFile(0x1090018, 0, 0);
    XPhysicsSound::OneOffInit();
}
