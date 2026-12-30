// @match DeleteParticleSysMem__9EXBaseWnd
// 0x80288904, 44 bytes: EXBaseWnd::DeleteParticleSysMem(void)
struct EXBaseWnd;
struct EXEffectsSystems;
struct EXBaseWnd {
    void DeleteParticleSysMem(void);
    char pad_0[0xD4];
    unsigned long m_D4;
};
struct EXEffectsSystems {
    void DeleteParticleSysMem(void);
};
void EXBaseWnd::DeleteParticleSysMem(void) {
    EXEffectsSystems *v1;
    v1 = (EXEffectsSystems *)m_D4;
    if (v1 == 0) {
        return;
    }
    v1->DeleteParticleSysMem();
}
