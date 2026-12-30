// @match _._6EXFile
// 0x801DAFC0, 100 bytes: EXFile::~EXFile(void)
struct EXFile;
struct EXFileSys;
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    void RemoveFile(EXFile *);
};
struct EXFile {
    ~EXFile(void);
    void CleanUpMemory(void);
    void DeleteMXFile(void);
    char pad_0[0x1C];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXFile::~EXFile(void) {
    EXFileSys::m_pFileSys->RemoveFile(this);
    CleanUpMemory();
    DeleteMXFile();
}
