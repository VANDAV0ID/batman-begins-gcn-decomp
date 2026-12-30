// @match __18EXSoundDetailsFilePcUl
// 0x802765E0, 88 bytes: EXSoundDetailsFile::EXSoundDetailsFile(char *, unsigned long)
struct EXFile;
struct EXSoundDetailsFile;
struct EXFile {
    EXFile(char *, unsigned long, unsigned long);
    char pad_0[0x1C];
    virtual void vf_008(void);
};
struct EXSoundDetailsFile : EXFile {
    EXSoundDetailsFile(char *, unsigned long);
    virtual void vf_00C(void);
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
};
EXSoundDetailsFile::EXSoundDetailsFile(char *a1, unsigned long a2) : EXFile(a1, 0, 0) {
    m_20 = a2;
    m_24 = 0;
    m_28 = 0;
}
