// @match StartAsyncFiles__12XBatcapeList
// 0x80078AE4, 48 bytes: XBatcapeList::StartAsyncFiles(void)
struct EXGeoFile;
struct XBatcapeList;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XBatcapeList {
    static void StartAsyncFiles(void);
};
void XBatcapeList::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x1090019, 1, 0);
}
