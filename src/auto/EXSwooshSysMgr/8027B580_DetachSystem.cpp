// @match DetachSystem__14EXSwooshSysMgrP12EXEffectsSys
// 0x8027B580, 108 bytes: EXSwooshSysMgr::DetachSystem(EXEffectsSys *)
struct EXBaseSwooshSys;
struct EXEffectsSys;
struct EXSwooshSysMgr;
struct S_o0_4;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXBaseSwooshSys {
    void Detatch(void);
};
struct EXSwooshSysMgr {
    long DetachSystem(EXEffectsSys *);
};
struct S_o0_4 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
long EXSwooshSysMgr::DetachSystem(EXEffectsSys *a1) {
    long v1;
    EXBaseSwooshSys *v3;
    v1 = 0;
    while ((unsigned long)v1 < Obj((S_o0_4 *)((char *)this + 4))->m_8) {
        v3 = (EXBaseSwooshSys *)At(Obj((S_o0_4 *)((char *)this + 4))->m_C, v1);
        if ((char *)v3 == (char *)a1) {
            v3->Detatch();
            return 1;
        }
        v1 = v1 + 1;
    }
    return 0;
}
