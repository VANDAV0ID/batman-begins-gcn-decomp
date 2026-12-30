// @match CheckDMA__15EXSoundBankFilei
// 0x80294BF0, 8 bytes: EXSoundBankFile::CheckDMA(int)
struct EXSoundBankFile;
struct EXSoundBankFile {
    long CheckDMA(int);
};
long EXSoundBankFile::CheckDMA(int a1) {
    return 1;
}
