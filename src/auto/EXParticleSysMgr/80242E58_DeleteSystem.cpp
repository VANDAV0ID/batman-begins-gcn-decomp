// @match DeleteSystem__16EXParticleSysMgrP12EXEffectsSys
// 0x80242E58, 160 bytes: EXParticleSysMgr::DeleteSystem(EXEffectsSys *)
struct EXEffectsSys;
struct EXParticleSysData;
struct EXParticleSysMgr;
struct S_i0;
struct S_o0_4;
struct S_v3;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<EXParticleSysData, EXParticleSysData &> {
    void RemoveAt(int, int);
};
struct EXParticleSysMgr {
    long DeleteSystem(EXEffectsSys *);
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
long EXParticleSysMgr::DeleteSystem(EXEffectsSys *a1) {
    long v1;
    S_v3 *v3;
    v1 = 0;
    while ((unsigned long)v1 < Obj((S_o0_4 *)((char *)this + 4))->m_8) {
        v3 = (S_v3 *)At(Obj((S_o0_4 *)((char *)this + 4))->m_C, v1).m_4;
        if ((char *)v3 == (char *)a1) {
            delete v3;
            ((EXDataArray<EXParticleSysData, EXParticleSysData &> *)Obj((S_o0_4 *)((char *)this + 4)))->RemoveAt(v1, 1);
            return 1;
        }
        v1 = v1 + 1;
    }
    return 0;
}
