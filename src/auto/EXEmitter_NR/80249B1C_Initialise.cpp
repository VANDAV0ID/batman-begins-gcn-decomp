// @match Initialise__12EXEmitter_NRP17EXBaseParticleSysP13EXGeoParticle
// 0x80249B1C, 132 bytes: EXEmitter_NR::Initialise(EXBaseParticleSys *, EXGeoParticle *)
struct EXBaseParticleSys;
struct EXEmitter_NR;
struct EXGeoParticle;
struct EXBaseParticleSys {
    char pad_0[0x1BC];
    unsigned long m_1BC;
};
struct EXEmitter_NR {
    long Initialise(EXBaseParticleSys *, EXGeoParticle *);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
};
long _EXAlloc(unsigned int, unsigned long);
extern "C" void *memset(void *, int, unsigned int);
long EXEmitter_NR::Initialise(EXBaseParticleSys *a1, EXGeoParticle *a2) {
    long v1;
    m_0 = 0;
    v1 = _EXAlloc(a1->m_1BC * 120, 0);
    m_C = v1;
    if (v1 == 0) {
        return 0;
    }
    memset((void *)v1, 0, a1->m_1BC * 120);
    m_0 = a1->m_1BC * 120;
    m_4 = a1->m_1BC * 44;
    return 1;
}
