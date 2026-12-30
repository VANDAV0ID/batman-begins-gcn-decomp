// @match CheckDMA__10EXGameFilei
// 0x80294B9C, 8 bytes: EXGameFile::CheckDMA(int)
struct EXGameFile;
struct EXGameFile {
    long CheckDMA(int);
};
long EXGameFile::CheckDMA(int a1) {
    return 1;
}
