// @match __16EXGeoSectionFileP9EXGeoFileP18EXGeoSectionHeaders
// 0x801E8584, 148 bytes: EXGeoSectionFile::EXGeoSectionFile(EXGeoFile *, EXGeoSectionHeader *, short)
struct EXFILEINFO;
struct EXFile;
struct EXFileSys;
struct EXGeoFile;
struct EXGeoSectionFile;
struct EXGeoSectionHeader;
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    long GetFileInfo(EXFile *) const;
};
struct EXGeoSectionHeader {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct EXFile {
    EXFile(void);
    void CreateMXFile(EXFILEINFO *, unsigned long, unsigned long);
    char pad_0[0x1C];
    virtual void vf_008(void);
};
struct EXGeoSectionFile : EXFile {
    EXGeoSectionFile(EXGeoFile *, EXGeoSectionHeader *, short);
    virtual void vf_00C(void);
    unsigned long m_20;
    EXGeoFile *m_24;
    unsigned char m_28;
    unsigned char m_29;
    unsigned char m_2A;
};
EXGeoSectionFile::EXGeoSectionFile(EXGeoFile *a1, EXGeoSectionHeader *a2, short a3) {
    unsigned long v1;
    unsigned long v2;
    v1 = a2->m_4;
    v2 = a2->m_8 - v1 + 31 & -32;
    ((EXFile *)this)->CreateMXFile((EXFILEINFO *)EXFileSys::m_pFileSys->GetFileInfo((EXFile *)a1), v2, v1);
    m_20 = a3;
    m_24 = a1;
    m_28 = 0;
    m_29 = 0;
    m_2A = 0;
}
