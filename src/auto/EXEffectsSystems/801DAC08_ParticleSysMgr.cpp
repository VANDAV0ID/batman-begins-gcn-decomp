// @match ParticleSysMgr__16EXEffectsSystems
// 0x801DAC08, 72 bytes: EXEffectsSystems::ParticleSysMgr(void)
struct EXEffectsSystems;
struct EXParticleSysMgr;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXEffectsSystems {
    unsigned long ParticleSysMgr(void);
    EXParticleSysMgr *m_0;
};
struct EXParticleSysMgr {
    EXParticleSysMgr(void);
    long m_0[16];
};
unsigned long EXEffectsSystems::ParticleSysMgr(void) {
    unsigned long ret;
    unsigned long v1;
    EXParticleSysMgr *v2;
    v1 = (long)m_0;
    if (v1) {
        ret = v1;
    } else {
        v2 = new EXParticleSysMgr;
        m_0 = v2;
        ret = (long)v2;
    }
    return ret;
}
