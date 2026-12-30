// @match ForceReload__20XPhysicsMaterialData
// 0x80078E34, 56 bytes: XPhysicsMaterialData::ForceReload(void)
struct EXGeoFile;
struct XPhysicsMaterialData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XPhysicsMaterialData {
    static void ForceReload(void);
    static void DestroyAllData(void);
    static void OneOffInit(void);
};
void XPhysicsMaterialData::ForceReload(void) {
    XPhysicsMaterialData::DestroyAllData();
    EXGeoFile::LoadGeoFile(0x1090012, 0, 0);
    XPhysicsMaterialData::OneOffInit();
}
