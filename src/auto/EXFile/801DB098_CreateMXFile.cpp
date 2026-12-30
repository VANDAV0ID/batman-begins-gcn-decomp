// @match CreateMXFile__6EXFileP10EXFILEINFOUlUl
// 0x801DB098, 140 bytes: EXFile::CreateMXFile(EXFILEINFO *, unsigned long, unsigned long)
struct EXFILEINFO;
struct EXFile;
struct EXFileSys;
struct MXFile;
struct EXFILEINFO {
    unsigned long m_0;
};
struct EXFile {
    void CreateMXFile(EXFILEINFO *, unsigned long, unsigned long);
    char pad_0[0x8];
    MXFile *m_8;
    unsigned long m_C;
};
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    void GetSysFileInfo(MXFile *, char *) const;
};
struct MXFile {
    MXFile(unsigned long, unsigned long);
    long m_0[16];
};
void EXFree(void *);
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
void EXFile::CreateMXFile(EXFILEINFO *a1, unsigned long a2, unsigned long a3) {
    unsigned long v1;
    MXFile *v2;
    v1 = (long)m_8;
    if (v1) {
        EXFree((void *)v1);
        m_8 = 0;
    }
    v2 = new MXFile(a2, a3);
    m_8 = v2;
    if (v2 == 0) {
        for (;;) {
        }
    }
    EXFileSys::m_pFileSys->GetSysFileInfo(m_8, (char *)a1->m_0);
    m_C = a1->m_0;
}
