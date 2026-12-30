// @match DeleteAllSystems__14EXSwooshSysMgrP6EXItem
// 0x8027B710, 148 bytes: EXSwooshSysMgr::DeleteAllSystems(EXItem *)
struct EXItem;
struct EXSwooshSysData;
struct EXSwooshSysMgr;
struct S_o0_4;
struct S_v4;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<EXSwooshSysData, EXSwooshSysData &> {
    void RemoveAt(int, int);
};
struct EXSwooshSysMgr {
    void DeleteAllSystems(EXItem *);
};
struct S_o0_4 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v4_base {
    char pad_0[0x54];
    virtual void vf_008(void);
    virtual ~S_v4_base(void);
};
struct S_v4 : S_v4_base {
    char pad_58[0x4];
    unsigned long m_5C;
};
void EXSwooshSysMgr::DeleteAllSystems(EXItem *a1) {
    unsigned long v1;
    unsigned long v2;
    S_v4 *v4;
    v1 = Obj((S_o0_4 *)((char *)this + 4))->m_8;
    v2 = v1;
    while (v2--) {
        v4 = (S_v4 *)At(Obj((S_o0_4 *)((char *)this + 4))->m_C, v2);
        if ((long)v4->m_5C == (long)a1) {
            delete v4;
            ((EXDataArray<EXSwooshSysData, EXSwooshSysData &> *)Obj((S_o0_4 *)((char *)this + 4)))->RemoveAt(v2, 1);
        }
    }
}
