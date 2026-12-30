// @match CheckDMA__11EXAudioFilei
// 0x80294B8C, 8 bytes: EXAudioFile::CheckDMA(int)
struct EXAudioFile;
struct EXAudioFile {
    long CheckDMA(int);
};
long EXAudioFile::CheckDMA(int a1) {
    return 1;
}
