// @match _._9EXGeoFile
// 0x8031578C, 32 bytes: EXGeoFile::~EXGeoFile(void)
struct EXFile;
struct EXGeoFile;
struct EXFile {
    ~EXFile(void);
};
struct EXGeoFile : EXFile {
    ~EXGeoFile(void);
};
EXGeoFile::~EXGeoFile(void) {
}
