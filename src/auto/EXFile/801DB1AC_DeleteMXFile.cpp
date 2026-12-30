// @match DeleteMXFile__6EXFile
// 0x801DB1AC, 64 bytes: EXFile::DeleteMXFile(void)
struct EXFile;
struct EXFile {
    void DeleteMXFile(void);
    char pad_0[0x8];
    unsigned long m_8;
};
void EXFree(void *);
void EXFile::DeleteMXFile(void) {
    unsigned long v1;
    v1 = m_8;
    if (v1 == 0) {
        return;
    }
    EXFree((void *)v1);
    m_8 = 0;
}
