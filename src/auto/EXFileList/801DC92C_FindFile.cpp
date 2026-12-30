// @match FindFile__C10EXFileListP6EXFile
// 0x801DC92C, 64 bytes: EXFileList::FindFile(EXFile *) const
struct EXFile;
struct EXFileList;
struct S_v1;
struct S_v3;
struct EXFileList {
    S_v3 *FindFile(EXFile *) const;
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    char pad_0[0x28];
    unsigned long m_28;
};
S_v3 *EXFileList::FindFile(EXFile *a1) const {
    S_v1 *v1;
    long v2;
    S_v3 *v3;
    v1 = (S_v1 *)((char *)this + 28);
    v2 = 0;
    v3 = (S_v3 *)v1->m_C;
    while (v2 < (long)v1->m_8) {
        if ((long)v3->m_28 == (long)a1) {
            return v3;
        }
        v2 = v2 + 1;
        v3 = (S_v3 *)((char *)v3 + 60);
    }
    return 0;
}
