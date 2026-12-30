// @match __13EXGeoAnimFileP9EXGeoFileP10EXFILEINFOUlUl
// 0x801E8954, 80 bytes: EXGeoAnimFile::EXGeoAnimFile(EXGeoFile *, EXFILEINFO *, unsigned long, unsigned long)
struct EXFILEINFO;
struct EXFile;
struct EXGeoAnimFile;
struct EXGeoFile;
struct EXFile {
    EXFile(EXFILEINFO *, unsigned long, unsigned long);
    char pad_0[0x1C];
    virtual void vf_008(void);
};
struct EXGeoAnimFile : EXFile {
    EXGeoAnimFile(EXGeoFile *, EXFILEINFO *, unsigned long, unsigned long);
    virtual void vf_00C(void);
    EXGeoFile *m_20;
};
EXGeoAnimFile::EXGeoAnimFile(EXGeoFile *a1, EXFILEINFO *a2, unsigned long a3, unsigned long a4) : EXFile(a2, a3, a4) {
    m_20 = a1;
}
