// @match CountAllocatedParticles__16EXParticleSysMgr
// 0x80242C8C, 72 bytes: EXParticleSysMgr::CountAllocatedParticles(void)
struct EXParticleSysMgr;
struct S_v1;
struct S_v4;
struct S_v4_4;
struct EXParticleSysMgr {
    long CountAllocatedParticles(void);
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v4 {
    char pad_0[0x4];
    S_v4_4 *m_4;
};
struct S_v4_4 {
    char pad_0[0x1BC];
    unsigned long m_1BC;
};
long EXParticleSysMgr::CountAllocatedParticles(void) {
    S_v1 *v1;
    long v2;
    unsigned long v3;
    S_v4 *v4;
    v1 = (S_v1 *)((char *)this + 4);
    v2 = 0;
    if (v2 < (long)v1->m_8) {
        v3 = v1->m_8;
        v4 = (S_v4 *)v1->m_C;
        do {
            if (v4 != 0 && v4->m_4 != 0) {
                v2 = v2 + v4->m_4->m_1BC;
            }
            v4 = (S_v4 *)((char *)v4 + 8);
        } while (--v3);
    }
    return v2;
}
