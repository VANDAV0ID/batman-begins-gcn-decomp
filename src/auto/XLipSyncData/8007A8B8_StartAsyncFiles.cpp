// @match StartAsyncFiles__12XLipSyncData
// 0x8007A8B8, 48 bytes: XLipSyncData::StartAsyncFiles(void)
struct EXGeoFile;
struct XLipSyncData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XLipSyncData {
    static void StartAsyncFiles(void);
};
void XLipSyncData::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x109001F, 1, 0);
}
