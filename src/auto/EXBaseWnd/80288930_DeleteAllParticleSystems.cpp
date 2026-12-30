// @match DeleteAllParticleSystems__9EXBaseWnd
// 0x80288930, 44 bytes: EXBaseWnd::DeleteAllParticleSystems(void)
struct EXBaseWnd;
struct EXEffectsSystems;
struct EXBaseWnd {
    void DeleteAllParticleSystems(void);
    char pad_0[0xD4];
    unsigned long m_D4;
};
struct EXEffectsSystems {
    void DeleteAllParticleSystems(void);
};
void EXBaseWnd::DeleteAllParticleSystems(void) {
    EXEffectsSystems *v1;
    v1 = (EXEffectsSystems *)m_D4;
    if (v1 == 0) {
        return;
    }
    v1->DeleteAllParticleSystems();
}
