// @match DeleteMem__16EXEffectsSystems
// 0x801DAB48, 120 bytes: EXEffectsSystems::DeleteMem(void)
struct EXEffectsSystems;
struct S_v1;
struct S_v2;
struct EXEffectsSystems {
    void DeleteMem(void);
    unsigned long m_0;
    unsigned long m_4;
};
struct S_v1_base {
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct S_v2_base {
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
void EXEffectsSystems::DeleteMem(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_0;
    if (v1) {
        v1->vf_008(3);
        m_0 = 0;
    }
    v2 = (S_v2 *)m_4;
    if (v2 == 0) {
        return;
    }
    v2->vf_008(3);
    m_4 = 0;
}
