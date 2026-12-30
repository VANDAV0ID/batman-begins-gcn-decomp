// @match FileType__15EXSoundBankFile
// 0x80294C48, 8 bytes: EXSoundBankFile::FileType(void)
struct EXSoundBankFile;
struct EXSoundBankFile {
    long FileType(void);
};
long EXSoundBankFile::FileType(void) {
    return 0;
}
