// @match StartAsyncFiles__12XContextData
// 0x80077DF4, 48 bytes: XContextData::StartAsyncFiles(void)
struct EXGeoFile;
struct XContextData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XContextData {
    static void StartAsyncFiles(void);
};
void XContextData::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x1090001, 1, 0);
}
