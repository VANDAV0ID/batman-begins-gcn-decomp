// @match __9AsyncFile
// 0x802DC0FC, 20 bytes: AsyncFile::AsyncFile(void)
struct AsyncFile;
struct AsyncFile {
    AsyncFile(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
AsyncFile::AsyncFile(void) {
}
