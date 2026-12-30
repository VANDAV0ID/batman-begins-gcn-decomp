// @match StartAsyncFiles__13XReactionData
// 0x8007952C, 48 bytes: XReactionData::StartAsyncFiles(void)
struct EXGeoFile;
struct XReactionData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XReactionData {
    static void StartAsyncFiles(void);
};
void XReactionData::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x1090015, 1, 0);
}
