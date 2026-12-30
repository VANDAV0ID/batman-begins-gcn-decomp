// @match ForceReload__13XReactionData
// 0x800795E0, 56 bytes: XReactionData::ForceReload(void)
struct EXGeoFile;
struct XReactionData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XReactionData {
    static void ForceReload(void);
    static void DestroyAllData(void);
    static void OneOffInit(void);
};
void XReactionData::ForceReload(void) {
    XReactionData::DestroyAllData();
    EXGeoFile::LoadGeoFile(0x1090015, 0, 0);
    XReactionData::OneOffInit();
}
