// @match GetRuntimeClass__C9EXGeoFile
// 0x801EA480, 12 bytes: EXGeoFile::GetRuntimeClass(void) const
struct EXGeoFile;
struct EXGeoFile {
    char *GetRuntimeClass(void) const;
    static char classEXGeoFile[];
};
char *EXGeoFile::GetRuntimeClass(void) const {
    return EXGeoFile::classEXGeoFile;
}
