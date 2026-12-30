// @match __6EXFileP10EXFILEINFOUlUl
// 0x801DAEF8, 100 bytes: EXFile::EXFile(EXFILEINFO *, unsigned long, unsigned long)
struct EXFILEINFO;
struct EXFile;
struct EXFile {
    EXFile(EXFILEINFO *, unsigned long, unsigned long);
    void Initalise(void);
    void CreateMXFile(EXFILEINFO *, unsigned long, unsigned long);
    char pad_0[0x15];
    unsigned char m_15;
    char pad_16[0x6];
    virtual void vf_008(void);
};
EXFile::EXFile(EXFILEINFO *a1, unsigned long a2, unsigned long a3) {
    m_15 = 0;
    Initalise();
    CreateMXFile(a1, a2, a3);
}
