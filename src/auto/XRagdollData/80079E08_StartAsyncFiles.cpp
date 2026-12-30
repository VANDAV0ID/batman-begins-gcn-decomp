// @match StartAsyncFiles__12XRagdollData
// 0x80079E08, 48 bytes: XRagdollData::StartAsyncFiles(void)
struct EXGeoFile;
struct XRagdollData;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XRagdollData {
    static void StartAsyncFiles(void);
};
void XRagdollData::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x109001A, 1, 0);
}
