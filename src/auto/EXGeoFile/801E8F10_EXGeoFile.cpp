// @match __9EXGeoFile
// 0x801E8F10, 92 bytes: EXGeoFile::EXGeoFile(void)
struct EXFile;
struct EXGeoFile;
struct EXFile {
    EXFile(void);
    char pad_0[0x1C];
    virtual void vf_008(void);
};
struct EXGeoFile : EXFile {
    EXGeoFile(void);
    virtual void vf_00C(void);
    unsigned long m_20;
    unsigned long m_24;
    short m_28;
    unsigned char m_2A;
    unsigned char m_2B;
};
EXGeoFile::EXGeoFile(void) {
    m_28 = 0;
    m_2A = 0;
    m_2B = 0;
    m_20 = 0;
    m_24 = -1;
}
