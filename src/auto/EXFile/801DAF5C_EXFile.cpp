// @match __6EXFilePcUlUl
// 0x801DAF5C, 100 bytes: EXFile::EXFile(char *, unsigned long, unsigned long)
struct EXFile;
struct EXFile {
    EXFile(char *, unsigned long, unsigned long);
    void Initalise(void);
    void CreateMXFile(char *, unsigned long, unsigned long);
    char pad_0[0x15];
    unsigned char m_15;
    char pad_16[0x6];
    virtual void vf_008(void);
};
EXFile::EXFile(char *a1, unsigned long a2, unsigned long a3) {
    m_15 = 0;
    Initalise();
    CreateMXFile(a1, a2, a3);
}
