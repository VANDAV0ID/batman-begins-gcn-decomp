// @match FileType__11EXAudioFile
// 0x80294C40, 8 bytes: EXAudioFile::FileType(void)
struct EXAudioFile;
struct EXAudioFile {
    long FileType(void);
};
long EXAudioFile::FileType(void) {
    return 1;
}
