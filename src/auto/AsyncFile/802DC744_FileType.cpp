// @match FileType__9AsyncFile
// 0x802DC744, 8 bytes: AsyncFile::FileType(void)
struct AsyncFile;
struct AsyncFile {
    long FileType(void);
};
long AsyncFile::FileType(void) {
    return 0;
}
