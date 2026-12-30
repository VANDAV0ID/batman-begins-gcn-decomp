// @match ChangeMemOwner__6EXFile
// 0x801DB050, 72 bytes: EXFile::ChangeMemOwner(void)
struct EXFile;
struct S_v1;
struct EXFile {
    void ChangeMemOwner(void);
    void DeleteMXFile(void);
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v1 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
void EXAllocSetOwner(void *, void *);
void EXFile::ChangeMemOwner(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_8;
    if (v1) {
        EXAllocSetOwner((void *)v1->m_3C, (void *)((char *)this + 16));
    }
    DeleteMXFile();
}
