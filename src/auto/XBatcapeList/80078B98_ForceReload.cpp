// @match ForceReload__12XBatcapeList
// 0x80078B98, 56 bytes: XBatcapeList::ForceReload(void)
struct EXGeoFile;
struct XBatcapeList;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XBatcapeList {
    static void ForceReload(void);
    static void DestroyAllData(void);
    static void OneOffInit(void);
};
void XBatcapeList::ForceReload(void) {
    XBatcapeList::DestroyAllData();
    EXGeoFile::LoadGeoFile(0x1090019, 0, 0);
    XBatcapeList::OneOffInit();
}
