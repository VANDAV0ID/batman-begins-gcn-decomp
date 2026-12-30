// @match CleanUpMemory__6EXFile
// 0x801DB1EC, 104 bytes: EXFile::CleanUpMemory(void)
struct EXFile;
struct S_EXFile_8;
struct S_v1;
struct EXFile {
    void CleanUpMemory(void);
    char pad_0[0x8];
    S_EXFile_8 *m_8;
    char pad_C[0x4];
    unsigned long m_10;
};
struct S_EXFile_8 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct S_v1 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
void EXFree(void *);
void EXFile::CleanUpMemory(void) {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    v1 = (S_v1 *)m_8;
    if (v1) {
        v2 = v1->m_3C;
        if (v2) {
            EXFree((void *)v2);
            m_8->m_3C = 0;
        }
    }
    v3 = m_10;
    if (v3 == 0) {
        return;
    }
    EXFree((void *)v3);
    m_10 = 0;
}
