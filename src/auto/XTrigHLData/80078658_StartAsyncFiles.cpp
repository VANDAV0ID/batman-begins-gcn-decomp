// @match StartAsyncFiles__11XTrigHLData
// 0x80078658, 48 bytes: XTrigHLData::StartAsyncFiles(void)
struct EXGeoFile;
struct XTrigHLData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XTrigHLData {
    static void StartAsyncFiles(void);
};
void XTrigHLData::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x109000C, 1, 0);
}
