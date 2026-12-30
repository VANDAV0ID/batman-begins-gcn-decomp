// @match OnLoad__16EXGeoSectionFile
// 0x801E8618, 216 bytes: EXGeoSectionFile::OnLoad(void)
struct EXFileSys;
struct EXGeoSectionFile;
struct EXHashCodeFile;
struct EXMemHeap;
struct MXFile;
struct S_EXGeoSectionFile_8;
struct S_v1;
struct S_v2;
struct S_v3;
struct EXFileSys {
    static unsigned char m_DebugLoadInfo;
    static long AsyncReadFile(MXFile *, unsigned long);
};
struct EXGeoSectionFile_base {
    char pad_0[0x8];
    S_EXGeoSectionFile_8 *m_8;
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
struct EXGeoSectionFile : EXGeoSectionFile_base {
    long OnLoad(void);
    unsigned long m_20;
};
struct EXHashCodeFile {
    static void Debug_HashCodeName(unsigned long);
};
struct EXMemHeap {
    long _EXAllocPure(unsigned int, unsigned long);
    static void ForceCompactHeaps(void);
};
struct S_EXGeoSectionFile_8 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct S_v1 {
    char pad_0[0x30];
    unsigned long m_30;
};
struct S_v2 {
    char pad_0[0x30];
    unsigned long m_30;
    char pad_34[0x8];
    unsigned long m_3C;
};
struct S_v3 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
extern "C" EXMemHeap *lbl_803A95F4[];
long EXGeoSectionFile::OnLoad(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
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
    if (EXFileSys::m_DebugLoadInfo) {
        EXHashCodeFile::Debug_HashCodeName(m_20);
    }
    v1 = (S_v1 *)m_8;
    v1->m_30 = v1->m_30 + 31 & -32;
    v2 = (S_v2 *)m_8;
    v2->m_3C = lbl_803A95F4[0]->_EXAllocPure(v2->m_30, 9);
    v3 = (S_v3 *)m_8;
    if (v3->m_3C == 0) {
        EXMemHeap::ForceCompactHeaps();
        return 0;
    }
    return EXFileSys::AsyncReadFile((MXFile *)v3, m_18);
}
