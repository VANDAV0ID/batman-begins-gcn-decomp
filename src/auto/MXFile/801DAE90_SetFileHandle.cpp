// @match SetFileHandle__6MXFileUl
// 0x801DAE90, 36 bytes: MXFile::SetFileHandle(unsigned long)
struct EXFileSys;
struct MXFile;
struct S_v1;
struct EXFileSys {
    static unsigned long m_pFileSys;
};
struct MXFile {
    void SetFileHandle(unsigned long);
    char pad_0[0x38];
    unsigned long m_38;
};
struct S_v1 {
    char pad_0[0x68];
    unsigned long m_68;
};
void MXFile::SetFileHandle(unsigned long a1) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)EXFileSys::m_pFileSys;
    v2 = v1->m_68;
    v1->m_68 = v2 + 1 & 0xFFFFFF;
    m_38 = a1 | (v2 << 8);
}
