// @match ParticleSys__C16EXParticleSysMgrP14EXItemAnimatorUl
// 0x80242C00, 140 bytes: EXParticleSysMgr::ParticleSys(EXItemAnimator *, unsigned long) const
struct EXBaseParticleSys;
struct EXItemAnimator;
struct EXParticleSysMgr;
struct S_i0;
struct S_o0_4;
struct S_v4;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXBaseParticleSys {
    long GetHashCode(void) const;
};
struct EXParticleSysMgr {
    unsigned long ParticleSys(EXItemAnimator *, unsigned long) const;
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0x4];
};
struct S_o0_4 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v4 {
    char pad_0[0x4];
    EXBaseParticleSys *m_4;
};
unsigned long EXParticleSysMgr::ParticleSys(EXItemAnimator *a1, unsigned long a2) const {
    long v1;
    unsigned long v3;
    S_v4 *v4;
    v1 = 0;
    while ((unsigned long)v1 < Obj((S_o0_4 *)((char *)this + 4))->m_8) {
        v3 = Obj((S_o0_4 *)((char *)this + 4))->m_C;
        v4 = &At((S_v4 *)v3, v1);
        if ((long)At((S_i0 *)v3, v1).m_0 == (long)a1 && v4->m_4->GetHashCode() == a2) {
            return (long)v4->m_4;
        }
        v1 = v1 + 1;
    }
    return 0;
}
