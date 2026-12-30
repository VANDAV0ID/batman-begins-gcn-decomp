// @match CreateObject__6EXFile
// 0x801DADFC, 44 bytes: EXFile::CreateObject(void)
struct EXFile;
struct EXFile {
    static EXFile *CreateObject(void);
    EXFile(void);
    long m_0[8];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXFile *EXFile::CreateObject(void) {
    return new EXFile;
}
