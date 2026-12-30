// @match _._11EXAudioFile
// 0x8031A33C, 32 bytes: EXAudioFile::~EXAudioFile(void)
struct AsyncFile;
struct EXAudioFile;
struct AsyncFile {
    ~AsyncFile(void);
};
struct EXAudioFile : AsyncFile {
    ~EXAudioFile(void);
};
EXAudioFile::~EXAudioFile(void) {
}
