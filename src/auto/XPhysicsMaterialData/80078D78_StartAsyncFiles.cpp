// @match StartAsyncFiles__20XPhysicsMaterialData
// 0x80078D78, 48 bytes: XPhysicsMaterialData::StartAsyncFiles(void)
struct EXGeoFile;
struct XPhysicsMaterialData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XPhysicsMaterialData {
    static void StartAsyncFiles(void);
};
void XPhysicsMaterialData::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x1090012, 1, 0);
}
