// @match StartAsyncFiles__8XGunInfo
// 0x800496DC, 48 bytes: XGunInfo::StartAsyncFiles(void)
struct EXGeoFile;
struct XGunInfo;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XGunInfo {
    static void StartAsyncFiles(void);
};
void XGunInfo::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x109000F, 1, 0);
}
