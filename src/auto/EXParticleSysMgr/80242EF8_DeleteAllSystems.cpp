// @match DeleteAllSystems__16EXParticleSysMgr
// 0x80242EF8, 140 bytes: EXParticleSysMgr::DeleteAllSystems(void)
struct EXParticleSysData;
struct EXParticleSysMgr;
struct S_i0;
struct S_o0_4;
struct S_v3;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<EXParticleSysData, EXParticleSysData &> {
    void Empty(signed char);
};
struct EXParticleSysMgr {
    void DeleteAllSystems(void);
};
struct S_i0 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_o0_4 {
    char pad_0[0x8];
    unsigned long m_8;
    S_i0 *m_C;
};
struct S_v3_base {
    char pad_0[0x54];
    virtual void vf_008(void);
    virtual ~S_v3_base(void);
};
struct S_v3 : S_v3_base {
};
void EXParticleSysMgr::DeleteAllSystems(void) {
    long v1;
    S_v3 *v3;
    v1 = 0;
    while ((unsigned long)v1 < Obj((S_o0_4 *)((char *)this + 4))->m_8) {
        v3 = (S_v3 *)At(Obj((S_o0_4 *)((char *)this + 4))->m_C, v1).m_4;
        delete v3;
        v1 = v1 + 1;
    }
    ((EXDataArray<EXParticleSysData, EXParticleSysData &> *)((char *)this + 4))->Empty(1);
}
