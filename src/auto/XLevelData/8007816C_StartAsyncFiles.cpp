// @match StartAsyncFiles__10XLevelData
// 0x8007816C, 48 bytes: XLevelData::StartAsyncFiles(void)
struct EXGeoFile;
struct XLevelData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XLevelData {
    static void StartAsyncFiles(void);
};
void XLevelData::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x1090006, 1, 0);
}
