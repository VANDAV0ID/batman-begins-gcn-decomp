// @match StartAsyncFiles__14XEnemyBarkData
// 0x8007A5AC, 48 bytes: XEnemyBarkData::StartAsyncFiles(void)
struct EXGeoFile;
struct XEnemyBarkData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XEnemyBarkData {
    static void StartAsyncFiles(void);
};
void XEnemyBarkData::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x109001E, 1, 0);
}
