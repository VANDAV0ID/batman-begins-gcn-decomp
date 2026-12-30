// @match CreateMXFile__6EXFilePcUlUl
// 0x801DB124, 136 bytes: EXFile::CreateMXFile(char *, unsigned long, unsigned long)
struct EXFile;
struct EXFileSys;
struct MXFile;
struct EXFile {
    void CreateMXFile(char *, unsigned long, unsigned long);
    char pad_0[0x8];
    MXFile *m_8;
    void *m_C;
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
void EXFile::CreateMXFile(char *a1, unsigned long a2, unsigned long a3) {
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
    EXFileSys::m_pFileSys->GetSysFileInfo(m_8, a1);
    m_C = (void *)a1;
}
