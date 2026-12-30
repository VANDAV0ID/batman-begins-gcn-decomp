// @match ForceReload__14XRigidBodyData
// 0x80079284, 56 bytes: XRigidBodyData::ForceReload(void)
struct EXGeoFile;
struct XRigidBodyData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XRigidBodyData {
    static void ForceReload(void);
    static void DestroyAllData(void);
    static void OneOffInit(void);
};
void XRigidBodyData::ForceReload(void) {
    XRigidBodyData::DestroyAllData();
    EXGeoFile::LoadGeoFile(0x1090014, 0, 0);
    XRigidBodyData::OneOffInit();
}
