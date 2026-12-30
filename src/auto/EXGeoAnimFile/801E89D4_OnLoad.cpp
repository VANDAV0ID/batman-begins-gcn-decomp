// @match OnLoad__13EXGeoAnimFile
// 0x801E89D4, 184 bytes: EXGeoAnimFile::OnLoad(void)
struct EXFile;
struct EXFileSys;
struct EXGeoAnimFile;
struct EXMemHeap;
struct MXFile;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct EXFile {
    void OnKill(void);
};
struct EXFileSys {
    static long AsyncReadFile(MXFile *, unsigned long);
};
struct EXGeoAnimFile {
    long OnLoad(void);
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x4];
    unsigned long m_10;
    char pad_14[0x4];
    unsigned long m_18;
};
struct EXMemHeap {
    long _EXAllocPure(unsigned int, unsigned long);
    static void ForceCompactHeaps(void);
};
struct S_v1 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct S_v2 {
    char pad_0[0x30];
    unsigned long m_30;
};
struct S_v3 {
    char pad_0[0x30];
    unsigned long m_30;
    char pad_34[0x8];
    unsigned long m_3C;
};
struct S_v4 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
extern "C" EXMemHeap *lbl_803A95F4[];
long EXGeoAnimFile::OnLoad(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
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
    ((EXFile *)this)->OnKill();
L6:;
    v2 = (S_v2 *)m_8;
    v2->m_30 = v2->m_30 + 31 & -32;
    v3 = (S_v3 *)m_8;
    v3->m_3C = lbl_803A95F4[0]->_EXAllocPure(v3->m_30, 9);
    v4 = (S_v4 *)m_8;
    if (v4->m_3C == 0) {
        EXMemHeap::ForceCompactHeaps();
        return 0;
    }
    return EXFileSys::AsyncReadFile((MXFile *)v4, m_18);
}
