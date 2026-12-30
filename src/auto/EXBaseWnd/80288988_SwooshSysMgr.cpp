// @match SwooshSysMgr__9EXBaseWnd
// 0x80288988, 52 bytes: EXBaseWnd::SwooshSysMgr(void)
struct EXBaseWnd;
struct EXEffectsSystems;
struct EXBaseWnd {
    long SwooshSysMgr(void);
    char pad_0[0xD4];
    unsigned long m_D4;
};
struct EXEffectsSystems {
    long SwooshSysMgr(void);
};
long EXBaseWnd::SwooshSysMgr(void) {
    EXEffectsSystems *v1;
    v1 = (EXEffectsSystems *)m_D4;
    if (v1 == 0) {
        return 0;
    }
    return v1->SwooshSysMgr();
}
