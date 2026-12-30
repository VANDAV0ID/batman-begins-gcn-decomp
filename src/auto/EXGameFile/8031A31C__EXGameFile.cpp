// @match _._10EXGameFile
// 0x8031A31C, 32 bytes: EXGameFile::~EXGameFile(void)
struct AsyncFile;
struct EXGameFile;
struct AsyncFile {
    ~AsyncFile(void);
};
struct EXGameFile : AsyncFile {
    ~EXGameFile(void);
};
EXGameFile::~EXGameFile(void) {
}
