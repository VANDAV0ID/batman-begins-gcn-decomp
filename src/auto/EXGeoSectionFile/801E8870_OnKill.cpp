// @match OnKill__16EXGeoSectionFile
// 0x801E8870, 108 bytes: EXGeoSectionFile::OnKill(void)
struct EXFile;
struct EXFileSys;
struct EXGeoFile;
struct EXGeoSectionFile;
struct EXHashCodeFile;
struct EXFile {
    void CleanUpMemory(void);
};
struct EXFileSys {
    static unsigned char m_DebugLoadInfo;
};
struct EXGeoFile {
    void OnDelete(unsigned long);
};
struct EXGeoSectionFile {
    long OnKill(void);
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0xC];
    unsigned long m_20;
    EXGeoFile *m_24;
    char pad_28[0x2];
    unsigned char m_2A;
};
struct EXHashCodeFile {
    static void Debug_HashCodeName(unsigned long);
};
long EXGeoSectionFile::OnKill(void) {
    if (EXFileSys::m_DebugLoadInfo) {
        EXHashCodeFile::Debug_HashCodeName(m_20);
    }
    if (m_10 != 0 && m_2A == 0) {
        m_24->OnDelete(m_20);
    }
    ((EXFile *)this)->CleanUpMemory();
    return 1;
}
