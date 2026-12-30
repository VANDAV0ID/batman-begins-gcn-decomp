// @match FileType__10EXGameFile
// 0x80294C38, 8 bytes: EXGameFile::FileType(void)
struct EXGameFile;
struct EXGameFile {
    long FileType(void);
};
long EXGameFile::FileType(void) {
    return 2;
}
