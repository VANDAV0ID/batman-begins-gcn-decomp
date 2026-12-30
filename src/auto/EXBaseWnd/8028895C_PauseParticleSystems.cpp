// @match PauseParticleSystems__9EXBaseWndSc
// 0x8028895C, 44 bytes: EXBaseWnd::PauseParticleSystems(signed char)
struct EXBaseWnd;
struct EXEffectsSystems;
struct EXBaseWnd {
    void PauseParticleSystems(signed char);
    char pad_0[0xD4];
    unsigned long m_D4;
};
struct EXEffectsSystems {
    void PauseParticleSystems(signed char);
};
void EXBaseWnd::PauseParticleSystems(signed char a1) {
    EXEffectsSystems *v1;
    v1 = (EXEffectsSystems *)m_D4;
    if (v1 == 0) {
        return;
    }
    v1->PauseParticleSystems(a1);
}
