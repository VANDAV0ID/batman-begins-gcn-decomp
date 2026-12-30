// @match DeleteAllSystems__14EXSwooshSysMgr
// 0x8027B688, 136 bytes: EXSwooshSysMgr::DeleteAllSystems(void)
struct EXSwooshSysData;
struct EXSwooshSysMgr;
struct S_o0_4;
struct S_v3;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<EXSwooshSysData, EXSwooshSysData &> {
    void Empty(signed char);
};
struct EXSwooshSysMgr {
    void DeleteAllSystems(void);
};
struct S_o0_4 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v3_base {
    char pad_0[0x54];
    virtual void vf_008(void);
    virtual ~S_v3_base(void);
};
struct S_v3 : S_v3_base {
};
void EXSwooshSysMgr::DeleteAllSystems(void) {
    long v1;
    S_v3 *v3;
    v1 = 0;
    while ((unsigned long)v1 < Obj((S_o0_4 *)((char *)this + 4))->m_8) {
        v3 = (S_v3 *)At(Obj((S_o0_4 *)((char *)this + 4))->m_C, v1);
        delete v3;
        v1 = v1 + 1;
    }
    ((EXDataArray<EXSwooshSysData, EXSwooshSysData &> *)((char *)this + 4))->Empty(1);
}
