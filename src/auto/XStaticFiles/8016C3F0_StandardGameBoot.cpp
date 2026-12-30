// @match StandardGameBoot__12XStaticFilesUl
// 0x8016C3F0, 40 bytes: XStaticFiles::StandardGameBoot(unsigned long)
struct EXGeoFile;
struct XStaticFiles;
struct EXGeoFile {
    static void LoadGeoFile(unsigned long, signed char, unsigned long);
};
struct XStaticFiles {
    void StandardGameBoot(unsigned long);
};
void XStaticFiles::StandardGameBoot(unsigned long a1) {
    EXGeoFile::LoadGeoFile((unsigned long)this, 1, 0);
}
