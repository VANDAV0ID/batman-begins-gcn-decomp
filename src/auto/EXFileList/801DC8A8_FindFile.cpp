// @match FindFile__C10EXFileListPc
// 0x801DC8A8, 132 bytes: EXFileList::FindFile(char *) const
struct EXFileList;
struct S_a3;
struct S_i0;
struct S_o0_1C;
template <class T> inline T *Obj(T *p) { return p; }
struct EXFileList {
    unsigned long FindFile(char *) const;
};
struct S_a3 {
    long m_0[15];
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0x38];
};
struct S_o0_1C {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" long strcasecmp(char *, long);
unsigned long EXFileList::FindFile(char *a1) const {
    long v1;
    unsigned long v2;
    v1 = 0;
    v2 = Obj((S_o0_1C *)((char *)this + 28))->m_C;
    while (v1 < (long)Obj((S_o0_1C *)((char *)this + 28))->m_8) {
        if (strcasecmp((char *)a1, ((S_i0 *)v2)[v1].m_0) == 0) {
            return (unsigned long)&((S_a3 *)v2)[v1];
        }
        v1 = v1 + 1;
    }
    return 0;
}
