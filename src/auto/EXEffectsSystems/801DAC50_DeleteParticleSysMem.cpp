// @match DeleteParticleSysMem__16EXEffectsSystems
// 0x801DAC50, 80 bytes: EXEffectsSystems::DeleteParticleSysMem(void)
struct EXEffectsSystems;
struct S_v1;
struct EXEffectsSystems {
    void DeleteParticleSysMem(void);
    unsigned long m_0;
};
struct S_v1_base {
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
void EXEffectsSystems::DeleteParticleSysMem(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        return;
    }
    v1->vf_008(3);
    m_0 = 0;
}
