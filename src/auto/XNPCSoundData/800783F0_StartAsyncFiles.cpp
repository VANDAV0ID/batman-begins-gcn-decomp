// @match StartAsyncFiles__13XNPCSoundData
// 0x800783F0, 48 bytes: XNPCSoundData::StartAsyncFiles(void)
struct EXGeoFile;
struct XNPCSoundData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XNPCSoundData {
    static void StartAsyncFiles(void);
};
void XNPCSoundData::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x109000B, 1, 0);
}
