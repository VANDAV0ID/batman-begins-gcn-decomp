// @match OnKill__9EXGeoFile
// 0x801E9160, 92 bytes: EXGeoFile::OnKill(void)
struct EXFile;
struct EXGeoFile;
struct EXGeoHeader;
struct EXFile {
    void CleanUpMemory(void);
};
struct EXGeoFile {
    long OnKill(void);
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0xC];
    unsigned long m_20;
    unsigned long m_24;
};
struct EXGeoHeader {
    void Deload(void);
};
long EXGeoFile::OnKill(void) {
    EXGeoHeader *v1;
    v1 = (EXGeoHeader *)m_10;
    if (v1) {
        v1->Deload();
    } else {
        m_24 += 1;
    }
    ((EXFile *)this)->CleanUpMemory();
    m_20 = 0;
    return 1;
}
