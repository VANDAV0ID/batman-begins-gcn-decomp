// @match RenderItemEnvView__9EXBaseWndR8EXCameraR8EXMatrix
// 0x80288C1C, 104 bytes: EXBaseWnd::RenderItemEnvView(EXCamera &, EXMatrix &)
struct EXBaseWnd;
struct EXCamera;
struct EXItemEnv;
struct EXItemEnvView;
struct EXMatrix;
struct EXBaseWnd {
    long RenderItemEnvView(EXCamera &, EXMatrix &);
    char pad_0[0x164];
    EXItemEnvView *m_164;
};
struct EXItemEnv {
    static EXItemEnv *m_pTheItemEnv;
    void UpdateEnvView(EXItemEnvView *, EXCamera &, EXMatrix &);
    void Render(EXItemEnvView *);
};
long EXBaseWnd::RenderItemEnvView(EXCamera &a1, EXMatrix &a2) {
    if (m_164 != 0 && EXItemEnv::m_pTheItemEnv != 0) {
        EXItemEnv::m_pTheItemEnv->UpdateEnvView(m_164, a1, a2);
        EXItemEnv::m_pTheItemEnv->Render(m_164);
        return 1;
    }
    return 0;
}
