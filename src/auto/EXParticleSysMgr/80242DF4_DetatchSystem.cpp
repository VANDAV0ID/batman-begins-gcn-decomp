// @match DetatchSystem__16EXParticleSysMgrP12EXEffectsSys
// 0x80242DF4, 100 bytes: EXParticleSysMgr::DetatchSystem(EXEffectsSys *)
struct EXEffectsSys;
struct EXParticleSysMgr;
struct S_i0;
struct S_v2;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXParticleSysMgr {
    long DetatchSystem(EXEffectsSys *);
};
struct S_i0 {
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
long EXParticleSysMgr::DetatchSystem(EXEffectsSys *a1) {
    long v1;
    S_v2 *v2;
    long v3;
    unsigned long v5;
    v1 = 0;
    v2 = (S_v2 *)((char *)this + 4);
    v3 = 0;
    while ((unsigned long)v3 < v2->m_8) {
        v5 = v2->m_C;
        if ((long)At((S_i0 *)v5, v3).m_4 == (long)a1) {
            At((S_i0 *)v5, v3).m_0 = 0;
            v1 = v1 + 1;
        }
        v3 = v3 + 1;
    }
    if (v1) {
        return 1;
    }
    return 0;
}
