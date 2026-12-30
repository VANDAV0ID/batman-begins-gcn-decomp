// @match StandardCloseDeload__12XStaticFilesUl
// 0x8016C418, 48 bytes: XStaticFiles::StandardCloseDeload(unsigned long)
struct EXGeoFile;
struct XStaticFiles;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
    static void DeLoadGeoFile(EXGeoFile *, signed char);
};
struct XStaticFiles {
    static void StandardCloseDeload(unsigned long);
};
void XStaticFiles::StandardCloseDeload(unsigned long a1) {
    EXGeoFile *v1;
    v1 = (EXGeoFile *)EXGeoFile::GetGeoFile(a1);
    if (v1 == 0) {
        return;
    }
    EXGeoFile::DeLoadGeoFile(v1, 1);
}
