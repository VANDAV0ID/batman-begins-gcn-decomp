// @match RemoveSystem__16EXParticleSysMgrP12EXEffectsSys
// 0x80242F84, 80 bytes: EXParticleSysMgr::RemoveSystem(EXEffectsSys *)
struct EXEffectsSys;
struct EXParticleSysMgr;
struct S_v2;
struct S_v4;
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXParticleSysMgr {
    void RemoveSystem(EXEffectsSys *);
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
    S_v4 *m_C;
};
struct S_v4 {
    char pad_0[0x4];
    unsigned long m_4;
};
void EXParticleSysMgr::RemoveSystem(EXEffectsSys *a1) {
    long v1;
    S_v2 *v2;
    S_v4 *v4;
    v1 = 0;
    v2 = (S_v2 *)((char *)this + 4);
    while ((unsigned long)v1 < v2->m_8) {
        v4 = &At(v2->m_C, v1);
        if ((long)v4->m_4 == (long)a1) {
            v4->m_4 = 0;
            return;
        }
        v1 = v1 + 1;
    }
}
