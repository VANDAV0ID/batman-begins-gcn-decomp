// @match StartAsyncFiles__13XPhysicsSound
// 0x80079A64, 48 bytes: XPhysicsSound::StartAsyncFiles(void)
struct EXGeoFile;
struct XPhysicsSound;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XPhysicsSound {
    static void StartAsyncFiles(void);
};
void XPhysicsSound::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x1090018, 1, 0);
}
