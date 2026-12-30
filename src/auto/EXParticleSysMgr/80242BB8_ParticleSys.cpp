// @match ParticleSys__C16EXParticleSysMgrP14EXItemAnimator
// 0x80242BB8, 72 bytes: EXParticleSysMgr::ParticleSys(EXItemAnimator *) const
struct EXItemAnimator;
struct EXParticleSysMgr;
struct S_v1;
struct S_v3;
struct EXParticleSysMgr {
    unsigned long ParticleSys(EXItemAnimator *) const;
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    unsigned long m_0;
    unsigned long m_4;
};
unsigned long EXParticleSysMgr::ParticleSys(EXItemAnimator *a1) const {
    S_v1 *v1;
    long v2;
    S_v3 *v3;
    v1 = (S_v1 *)((char *)this + 4);
    v2 = 0;
    if ((unsigned long)v2 < v1->m_8) {
        v3 = (S_v3 *)v1->m_C;
        while ((unsigned long)v2 < v1->m_8) {
            if ((long)v3->m_0 == (long)a1) {
                return v3->m_4;
            }
            v2 = v2 + 1;
            v3 = (S_v3 *)((char *)v3 + 8);
        }
    }
    return 0;
}
