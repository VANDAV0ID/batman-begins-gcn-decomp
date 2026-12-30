// @match DeleteSwooshSysMem__16EXEffectsSystems
// 0x801DAD40, 80 bytes: EXEffectsSystems::DeleteSwooshSysMem(void)
struct EXEffectsSystems;
struct S_v1;
struct EXEffectsSystems {
    void DeleteSwooshSysMem(void);
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v1_base {
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
void EXEffectsSystems::DeleteSwooshSysMem(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_4;
    if (v1 == 0) {
        return;
    }
    v1->vf_008(3);
    m_4 = 0;
}
