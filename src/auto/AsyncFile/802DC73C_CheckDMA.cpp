// @match CheckDMA__9AsyncFilei
// 0x802DC73C, 8 bytes: AsyncFile::CheckDMA(int)
struct AsyncFile;
struct AsyncFile {
    long CheckDMA(int);
};
long AsyncFile::CheckDMA(int a1) {
    return 1;
}
