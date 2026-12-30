// @match StartAsyncFiles__12XInvObjStore
// 0x800769B8, 48 bytes: XInvObjStore::StartAsyncFiles(void)
struct EXGeoFile;
struct XInvObjStore;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XInvObjStore {
    static void StartAsyncFiles(void);
};
void XInvObjStore::StartAsyncFiles(void) {
    EXGeoFile::LoadGeoFile(0x1090007, 1, 0);
}
