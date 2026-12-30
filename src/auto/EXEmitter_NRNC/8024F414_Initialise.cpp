// @match Initialise__14EXEmitter_NRNCP17EXBaseParticleSysP13EXGeoParticle
// 0x8024F414, 132 bytes: EXEmitter_NRNC::Initialise(EXBaseParticleSys *, EXGeoParticle *)
struct EXBaseParticleSys;
struct EXEmitter_NRNC;
struct EXGeoParticle;
struct EXBaseParticleSys {
    char pad_0[0x1BC];
    unsigned long m_1BC;
};
struct EXEmitter_NRNC {
    long Initialise(EXBaseParticleSys *, EXGeoParticle *);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
};
long _EXAlloc(unsigned int, unsigned long);
extern "C" void *memset(void *, int, unsigned int);
long EXEmitter_NRNC::Initialise(EXBaseParticleSys *a1, EXGeoParticle *a2) {
    long v1;
    m_0 = 0;
    v1 = _EXAlloc(a1->m_1BC * 104, 0);
    m_C = v1;
    m_0 = a1->m_1BC * 104;
    m_4 = a1->m_1BC << 6;
    if (v1 == 0) {
        return 0;
    }
    memset((void *)v1, 0, a1->m_1BC * 104);
    return 1;
}
