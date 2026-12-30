// @match GetRuntimeClass__C6EXFile
// 0x801DB440, 12 bytes: EXFile::GetRuntimeClass(void) const
struct EXFile;
struct EXFile {
    char *GetRuntimeClass(void) const;
    static char classEXFile[];
};
char *EXFile::GetRuntimeClass(void) const {
    return EXFile::classEXFile;
}
