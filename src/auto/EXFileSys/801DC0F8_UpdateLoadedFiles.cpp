// @match UpdateLoadedFiles__C9EXFileSysSc
// 0x801DC0F8, 36 bytes: EXFileSys::UpdateLoadedFiles(signed char) const
struct EXFileSys;
struct EXGeoFile;
struct EXFileSys {
    void UpdateLoadedFiles(signed char) const;
};
struct EXGeoFile {
    static void UpdateFiles(signed char);
};
void EXFileSys::UpdateLoadedFiles(signed char a1) const {
    EXGeoFile::UpdateFiles(a1);
}
