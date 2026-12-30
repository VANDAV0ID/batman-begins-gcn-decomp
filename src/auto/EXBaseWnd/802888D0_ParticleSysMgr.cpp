// @match ParticleSysMgr__9EXBaseWnd
// 0x802888D0, 52 bytes: EXBaseWnd::ParticleSysMgr(void)
struct EXBaseWnd;
struct EXEffectsSystems;
struct EXBaseWnd {
    long ParticleSysMgr(void);
    char pad_0[0xD4];
    unsigned long m_D4;
};
struct EXEffectsSystems {
    long ParticleSysMgr(void);
};
long EXBaseWnd::ParticleSysMgr(void) {
    EXEffectsSystems *v1;
    v1 = (EXEffectsSystems *)m_D4;
    if (v1 == 0) {
        return 0;
    }
    return v1->ParticleSysMgr();
}
