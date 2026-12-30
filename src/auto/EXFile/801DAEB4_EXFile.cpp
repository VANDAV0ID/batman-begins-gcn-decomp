// @match __6EXFile
// 0x801DAEB4, 68 bytes: EXFile::EXFile(void)
struct EXFile;
struct EXFile {
    EXFile(void);
    void Initalise(void);
    char pad_0[0x15];
    unsigned char m_15;
    char pad_16[0x6];
    virtual void vf_008(void);
};
EXFile::EXFile(void) {
    m_15 = 0;
    Initalise();
}
