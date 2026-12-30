// @match CreateObject__9EXGeoFile
// 0x801E6588, 44 bytes: EXGeoFile::CreateObject(void)
struct EXGeoFile;
struct EXGeoFile {
    static EXGeoFile *CreateObject(void);
    EXGeoFile(void);
    long m_0[11];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXGeoFile *EXGeoFile::CreateObject(void) {
    return new EXGeoFile;
}
