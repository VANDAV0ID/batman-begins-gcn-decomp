// @match OnLoad__6EXFileP9EXMemHeap
// 0x801DB254, 260 bytes: EXFile::OnLoad(EXMemHeap *)
struct EXFile;
struct EXFileSys;
struct EXMemHeap;
struct MXFile;
struct S_EXFile_8;
struct S_v1;
struct S_v3;
struct EXFile {
    long OnLoad(EXMemHeap *);
    void OnKill(void);
    char pad_0[0x8];
    S_EXFile_8 *m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned char m_14;
    char pad_15[0x3];
    unsigned long m_18;
};
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    long GetFileInfo(char *) const;
    static long AsyncReadFile(MXFile *, unsigned long);
};
struct EXMemHeap {
    long _EXAlloc(unsigned int, unsigned long);
};
struct MXFile {
    long GetLength(void) const;
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct S_EXFile_8 {
    char pad_0[0x30];
    unsigned long m_30;
    char pad_34[0x8];
    unsigned long m_3C;
};
struct S_v1 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct S_v3 {
    char pad_0[0x4];
    unsigned long m_4;
};
long EXFile::OnLoad(EXMemHeap *a1) {
    long ret;
    S_v1 *v1;
    unsigned long v2;
    S_v3 *v3;
    MXFile *v4;
    if (m_8 == 0) {
        for (;;) {
        }
    }
    if (m_10 == 0) {
        v1 = (S_v1 *)m_8;
        if (v1 == 0 || v1->m_3C == 0) {
            goto L6;
        }
    }
    OnKill();
L6:;
    v2 = m_8->m_30;
    if (v2 == 0) {
        v3 = (S_v3 *)EXFileSys::m_pFileSys->GetFileInfo((char *)m_C);
        if (v3) {
            v2 = v3->m_4;
        }
        if (v2 == 0) {
            v2 = ((MXFile *)m_8)->GetLength();
            if (v2 == 0) {
                m_14 = 6;
                return 0;
            }
        }
    }
    m_8->m_30 = v2 + 31 & -32;
    m_8->m_3C = a1->_EXAlloc(m_8->m_30, 9);
    v4 = (MXFile *)m_8;
    if (v4->m_3C) {
        ret = EXFileSys::AsyncReadFile(v4, m_18);
    } else {
        ret = 0;
    }
    return ret;
}
