// @match ReleaseItemEnvView__9EXBaseWnd
// 0x80288B7C, 76 bytes: EXBaseWnd::ReleaseItemEnvView(void)
struct EXBaseWnd;
struct EXItemEnv;
struct EXItemEnvView;
struct EXBaseWnd {
    void ReleaseItemEnvView(void);
    char pad_0[0x164];
    unsigned long m_164;
};
struct EXItemEnv {
    static unsigned long m_pTheItemEnv;
    void ReleaseEnvView(EXItemEnvView *);
};
void EXBaseWnd::ReleaseItemEnvView(void) {
    EXItemEnvView *v1;
    EXItemEnv *v2;
    v1 = (EXItemEnvView *)m_164;
    if (v1 == 0) {
        return;
    }
    v2 = (EXItemEnv *)EXItemEnv::m_pTheItemEnv;
    if (v2 == 0) {
        return;
    }
    v2->ReleaseEnvView(v1);
    m_164 = 0;
}
