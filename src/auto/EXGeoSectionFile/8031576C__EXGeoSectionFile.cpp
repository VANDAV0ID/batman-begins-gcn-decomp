// @match _._16EXGeoSectionFile
// 0x8031576C, 32 bytes: EXGeoSectionFile::~EXGeoSectionFile(void)
struct EXFile;
struct EXGeoSectionFile;
struct EXFile {
    ~EXFile(void);
};
struct EXGeoSectionFile : EXFile {
    ~EXGeoSectionFile(void);
};
EXGeoSectionFile::~EXGeoSectionFile(void) {
}
