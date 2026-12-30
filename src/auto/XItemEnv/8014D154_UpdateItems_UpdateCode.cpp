// @match UpdateItems_UpdateCode__8XItemEnvUl
// 0x8014D154, 124 bytes: XItemEnv::UpdateItems_UpdateCode(unsigned long)
struct S_XItemEnv_90;
struct S_v1;
struct XItemEnv;
struct XReactionManager;
struct S_XItemEnv_90 {
    unsigned long m_0;
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x10];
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
    char pad_1C[0xE4];
    unsigned long m_100;
    char pad_104[0x74];
    unsigned long m_178;
};
struct XItemEnv {
    void UpdateItems_UpdateCode(unsigned long);
    char pad_0[0x90];
    S_XItemEnv_90 *m_90;
};
struct XReactionManager {
    void DoUpdate(void);
};
extern "C" char gReactionManager[];
void XItemEnv::UpdateItems_UpdateCode(unsigned long a1) {
    S_v1 *v1;
    unsigned long v2;
    ((XReactionManager *)gReactionManager)->DoUpdate();
    v1 = (S_v1 *)m_90->m_0;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = v1->m_4;
        if ((a1 & v1->m_100) == 0 && v1->m_178 == 0) {
            v1->vf_030();
        }
        v1 = (S_v1 *)v2;
    } while (v1);
}
