// @match _._15EXSoundBankFile
// 0x8031A35C, 32 bytes: EXSoundBankFile::~EXSoundBankFile(void)
struct AsyncFile;
struct EXSoundBankFile;
struct AsyncFile {
    ~AsyncFile(void);
};
struct EXSoundBankFile : AsyncFile {
    ~EXSoundBankFile(void);
};
EXSoundBankFile::~EXSoundBankFile(void) {
}
