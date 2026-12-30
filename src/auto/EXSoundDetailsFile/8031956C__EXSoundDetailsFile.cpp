// @match _._18EXSoundDetailsFile
// 0x8031956C, 32 bytes: EXSoundDetailsFile::~EXSoundDetailsFile(void)
struct EXFile;
struct EXSoundDetailsFile;
struct EXFile {
    ~EXFile(void);
};
struct EXSoundDetailsFile : EXFile {
    ~EXSoundDetailsFile(void);
};
EXSoundDetailsFile::~EXSoundDetailsFile(void) {
}
