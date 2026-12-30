// @match StartAsyncFiles__16XCrashReportData
// 0x8007A27C, 48 bytes: XCrashReportData::StartAsyncFiles(void)
struct EXGeoFile;
struct XCrashReportData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XCrashReportData {
    static void StartAsyncFiles(void);
};
void XCrashReportData::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x109001D, 1, 0);
}
