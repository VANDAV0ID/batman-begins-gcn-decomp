// @match OnLoaded__13EXGeoAnimFile
// 0x801E8A8C, 228 bytes: EXGeoAnimFile::OnLoaded(void)
struct EXDList;
struct EXDListItem;
struct EXFILEINFO;
struct EXFile;
struct EXFileSys;
struct EXGeoAnimFile;
struct EXGeoAnimLoadArray;
struct EXGeoFile;
struct EXGeoHeader;
struct S_EXGeoAnimFile_20;
struct S_EXGeoAnimFile_8;
struct S_v1;
struct EXDList {
    void AddHead(EXDListItem *);
};
struct EXFile {
    void CleanUpMemory(void);
};
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    long GetFileInfo(EXFile *) const;
};
struct EXGeoAnimFile {
    long OnLoaded(void);
    EXGeoAnimFile(EXGeoFile *, EXFILEINFO *, unsigned long, unsigned long);
    char pad_0[0x8];
    S_EXGeoAnimFile_8 *m_8;
    char pad_C[0x8];
    unsigned char m_14;
    char pad_15[0xB];
    S_EXGeoAnimFile_20 *m_20;
};
struct EXGeoAnimLoadArray {
    void DownloadAnims(EXGeoHeader *, unsigned char *);
    long CalculateNextLoad(unsigned long, unsigned long &, unsigned long &);
    void AddAnimFile(EXGeoAnimFile *);
};
struct S_EXGeoAnimFile_20 {
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0xC];
    S_v1 *m_20;
};
struct S_EXGeoAnimFile_8 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct S_v1 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
void *_EXAlloc(unsigned int, unsigned long);
extern "C" void *__13EXGeoAnimFileP9EXGeoFileP10EXFILEINFOUlUl(void *, void *, void *, unsigned long, unsigned long);
long EXGeoAnimFile::OnLoaded(void) {
    unsigned long l8;
    unsigned long l12;
    S_v1 *v1;
    EXGeoAnimLoadArray *v2;
    long v3;
    EXFILEINFO *v4;
    void *v5;
    EXGeoAnimFile *v6;
    EXGeoAnimFile *v7;
    v1 = (S_v1 *)m_20->m_10;
    v2 = (EXGeoAnimLoadArray *)v1->m_3C;
    v2->DownloadAnims((EXGeoHeader *)v1, (unsigned char *)m_8->m_3C);
    v3 = v2->CalculateNextLoad(0x20000, l8, l12);
    if (v3) {
        v4 = (EXFILEINFO *)EXFileSys::m_pFileSys->GetFileInfo((EXFile *)m_20);
        v5 = _EXAlloc(36, 0);
        v6 = __13EXGeoAnimFileP9EXGeoFileP10EXFILEINFOUlUl(v5, (void *)(EXGeoFile *)m_20, (void *)v4, l8 + 31 & -32, l12);
        v7 = v6;
        if (v7 == 0) {
            for (;;) {
            }
        }
        v2->AddAnimFile(v7);
        ((EXDList *)((char *)EXFileSys::m_pFileSys + 16))->AddHead((EXDListItem *)v7);
    } else {
        m_20->m_20 = v1;
    }
    m_14 = 3;
    ((EXFile *)this)->CleanUpMemory();
    return 1;
}
