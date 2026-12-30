// @match RegisterItemEnvView__9EXBaseWndSc
// 0x80288B34, 72 bytes: EXBaseWnd::RegisterItemEnvView(signed char)
struct EXBaseWnd;
struct EXItemEnv;
struct EXBaseWnd {
    void RegisterItemEnvView(signed char);
    char pad_0[0x164];
    unsigned long m_164;
};
struct EXItemEnv {
    static unsigned long m_pTheItemEnv;
    long RegisterEnvView(signed char);
};
void EXBaseWnd::RegisterItemEnvView(signed char a1) {
    EXItemEnv *v1;
    if (m_164) {
        return;
    }
    v1 = (EXItemEnv *)EXItemEnv::m_pTheItemEnv;
    if (v1 == 0) {
        return;
    }
    m_164 = v1->RegisterEnvView(a1);
}
