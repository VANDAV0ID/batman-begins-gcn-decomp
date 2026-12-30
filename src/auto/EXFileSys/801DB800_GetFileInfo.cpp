// @match GetFileInfo__C9EXFileSysPc
// 0x801DB800, 124 bytes: EXFileSys::GetFileInfo(char *) const
struct EXFileList;
struct EXFileSys;
struct S_v3;
struct EXFileList {
    long FindFile(char *) const;
};
struct EXFileSys {
    S_v3 *GetFileInfo(char *) const;
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    char pad_0[0x34];
    unsigned long m_34;
};
S_v3 *EXFileSys::GetFileInfo(char *a1) const {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    if (v1 < (long)m_8) {
        v2 = 0;
        while (v1 < (long)m_8) {
            v3 = (S_v3 *)((EXFileList *)*(unsigned long *)(v2 + m_C))->FindFile(a1);
            if (v3 != 0 && (long)v3->m_34 < 0) {
                return v3;
            }
            v1 = v1 + 1;
            v2 = v2 + 4;
        }
    }
    return 0;
}
