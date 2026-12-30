// @match OnLoad__9EXGeoFile
// 0x801E8F6C, 204 bytes: EXGeoFile::OnLoad(void)
struct EXFileSys;
struct EXGeoFile;
struct EXMemHeap;
struct MXFile;
struct S_EXGeoFile_8;
struct S_v1;
struct S_v3;
struct EXFileSys {
    static long AsyncReadFile(MXFile *, unsigned long);
};
struct EXGeoFile_base {
    char pad_0[0x8];
    S_EXGeoFile_8 *m_8;
    char pad_C[0x4];
    unsigned long m_10;
    char pad_14[0x4];
    unsigned long m_18;
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void OnKill(void);
};
struct EXGeoFile : EXGeoFile_base {
    long OnLoad(void);
};
struct EXMemHeap {
    long _EXAllocPure(unsigned int, unsigned long);
    static void ForceCompactHeaps(void);
};
struct MXFile {
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct S_EXGeoFile_8 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct S_v1 {
    char pad_0[0x30];
    unsigned long m_30;
};
struct S_v3 {
    char pad_0[0x30];
    unsigned long m_30;
    char pad_34[0x8];
    unsigned long m_3C;
};
extern "C" char _SystemHeapList[];
long EXGeoFile::OnLoad(void) {
    char unused[5];
    S_v1 *v1;
    unsigned long v2;
    S_v3 *v3;
    MXFile *v4;
    if (m_8 == 0) {
        for (;;) {
        }
    }
    if (m_8->m_3C) {
        OnKill();
    }
    if (m_10) {
        return 1;
    }
    v1 = (S_v1 *)m_8;
    v2 = v1->m_30;
    if (v2) {
        v1->m_30 = v2 + 31 & -32;
        v3 = (S_v3 *)m_8;
        v3->m_3C = ((EXMemHeap *)*(unsigned long *)(_SystemHeapList + 4))->_EXAllocPure(v3->m_30, 9);
        v4 = (MXFile *)m_8;
        if (v4->m_3C) {
            return EXFileSys::AsyncReadFile(v4, m_18);
        }
        EXMemHeap::ForceCompactHeaps();
    }
    return 0;
}
