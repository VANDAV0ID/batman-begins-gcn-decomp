// @match ForceReload__12XRagdollData
// 0x80079EBC, 56 bytes: XRagdollData::ForceReload(void)
struct EXGeoFile;
struct XRagdollData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XRagdollData {
    static void ForceReload(void);
    static void DestroyAllData(void);
    static void OneOffInit(void);
};
void XRagdollData::ForceReload(void) {
    XRagdollData::DestroyAllData();
    EXGeoFile::LoadGeoFile(0x109001A, 0, 0);
    XRagdollData::OneOffInit();
}
