// @match _._13EXGeoAnimFile
// 0x801E89A4, 48 bytes: EXGeoAnimFile::~EXGeoAnimFile(void)
struct EXFile;
struct EXGeoAnimFile;
struct EXFile {
    ~EXFile(void);
    char pad_0[0x1C];
    virtual void vf_008(void);
};
struct EXGeoAnimFile : EXFile {
    ~EXGeoAnimFile(void);
    virtual void vf_00C(void);
};
EXGeoAnimFile::~EXGeoAnimFile(void) {
}
