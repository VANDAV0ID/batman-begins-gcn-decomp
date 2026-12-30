// @match _._12EXCloth2Base
// 0x802702E0, 204 bytes: EXCloth2Base::~EXCloth2Base(void)
struct EXCloth2Base;
struct S_o0_40;
struct S_v4;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
template <> struct EXDataArray<void *, void *> {
    void Empty(signed char);
    char pad_0[0xC];
    unsigned long m_C;
};
struct S_o0_40 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v4 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct EXItemPhysics {
    ~EXItemPhysics(void) {}
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct EXCloth2Base : EXItemPhysics {
    ~EXCloth2Base(void);
    virtual void vf_00C(void);
    char pad_10[0xC];
    unsigned long m_1C;
    char pad_20[0xC];
    unsigned long m_2C;
    char pad_30[0xC];
    unsigned long m_3C;
};
void EXFree(void *);
EXCloth2Base::~EXCloth2Base(void) {
    unsigned long v1;
    S_v4 *v4;
    unsigned long v5;
    EXDataArray<void *, void *> *v6;
    long v7;
    v1 = Obj((S_o0_40 *)((char *)this + 64))->m_8;
    v7 = 0;
    while (v7 < (long)v1) {
        v4 = (S_v4 *)At(Obj((S_o0_40 *)((char *)this + 64))->m_C, v7);
        v5 = v4->m_4;
        if (v5) {
            EXFree((void *)v5);
        }
        EXFree((void *)v4);
        v7 = v7 + 1;
    }
    v6 = (EXDataArray<void *, void *> *)((char *)this + 64);
    v6->Empty(1);
    EXFree((void *)v6->m_C);
    EXFree((void *)m_3C);
    EXFree((void *)m_2C);
    EXFree((void *)m_1C);
}
