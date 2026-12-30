// @match UpdateItems_UpdateCode__9EXItemEnv
// 0x80230A7C, 96 bytes: EXItemEnv::UpdateItems_UpdateCode(void)
struct EXItemEnv;
struct S_EXItemEnv_90;
struct S_v1;
struct EXItemEnv {
    void UpdateItems_UpdateCode(void);
    char pad_0[0x90];
    S_EXItemEnv_90 *m_90;
};
struct S_EXItemEnv_90 {
    unsigned long m_0;
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned short m_C;
    char pad_E[0xA];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
};
struct S_v1 : S_v1_base {
};
void EXItemEnv::UpdateItems_UpdateCode(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_90->m_0;
    if (v1 == 0) {
        return;
    }
    do {
        if ((v1->m_C & 16) == 0) {
            v1->vf_030();
        }
        v1 = (S_v1 *)v1->m_4;
    } while (v1);
}
