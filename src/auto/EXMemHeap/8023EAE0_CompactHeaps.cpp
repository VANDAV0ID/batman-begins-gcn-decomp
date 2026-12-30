// @match CompactHeaps__9EXMemHeapUl
// 0x8023EAE0, 236 bytes: EXMemHeap::CompactHeaps(unsigned long)
struct EXBaseDisplay;
struct EXFileSys;
struct EXMemHeap;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v6;
struct EXBaseDisplay {
    static unsigned long m_pDisplay;
};
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    void UpdateLoadedFiles(signed char) const;
};
struct EXMemHeap {
    static void CompactHeaps(unsigned long);
    static unsigned long m_PreCompactCallback;
    static unsigned long m_PostCompactCallback;
    static unsigned char m_ForceCompactHeaps;
    void FlushCacheMem(void);
    long Compact(void);
};
struct S_v1_base {
    char pad_0[0x5C];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2_base {
    char pad_0[0x5C];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
};
struct S_v2 : S_v2_base {
};
struct S_v3 {
    unsigned long m_0;
};
struct S_v6 {
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
extern "C" long DCFlushRange(long, long);
extern "C" char _SystemHeapList[];
void EXMemHeap::CompactHeaps(unsigned long a1) {
    S_v1 *v1;
    S_v2 *v2;
    EXMemHeap *v5;
    S_v6 *v6;
    unsigned long v7;
    long v8;
    v1 = (S_v1 *)EXBaseDisplay::m_pDisplay;
    v1->vf_044();
    v2 = (S_v2 *)EXBaseDisplay::m_pDisplay;
    v2->vf_03C();
    v8 = 0;
    while (v8 < 4) {
        v5 = (EXMemHeap *)((unsigned long *)_SystemHeapList)[v8];
        if (v5) {
            v5->FlushCacheMem();
        }
        v8 = v8 + 1;
    }
    if (EXMemHeap::m_PreCompactCallback) {
        ((void (*)(long))EXMemHeap::m_PreCompactCallback)(a1);
    }
    v6 = (S_v6 *)*(unsigned long *)(_SystemHeapList + 4);
    if ((signed char)((EXMemHeap *)v6)->Compact()) {
        v7 = v6->m_4;
        DCFlushRange(v7, v6->m_8 - v7);
        EXFileSys::m_pFileSys->UpdateLoadedFiles(1);
        if (EXMemHeap::m_PostCompactCallback) {
            ((void (*)(long))EXMemHeap::m_PostCompactCallback)(a1);
        }
    }
    EXMemHeap::m_ForceCompactHeaps = 0;
}
