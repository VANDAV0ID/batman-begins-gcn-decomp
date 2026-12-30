// @match SwooshSysMgr__16EXEffectsSystems
// 0x801DACF8, 72 bytes: EXEffectsSystems::SwooshSysMgr(void)
struct EXEffectsSystems;
struct EXSwooshSysMgr;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXEffectsSystems {
    unsigned long SwooshSysMgr(void);
    char pad_0[0x4];
    EXSwooshSysMgr *m_4;
};
struct EXSwooshSysMgr {
    EXSwooshSysMgr(void);
    long m_0[6];
};
unsigned long EXEffectsSystems::SwooshSysMgr(void) {
    unsigned long ret;
    unsigned long v1;
    EXSwooshSysMgr *v2;
    v1 = (long)m_4;
    if (v1) {
        ret = v1;
    } else {
        v2 = new EXSwooshSysMgr;
        m_4 = v2;
        ret = (long)v2;
    }
    return ret;
}
