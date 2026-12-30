// @match GameScriptCMD_EnableEntity__8XTriggerUlSc
// 0x80180664, 60 bytes: XTrigger::GameScriptCMD_EnableEntity(unsigned long, signed char)
struct S_XTrigger_104;
struct S_v1;
struct XTrigger;
struct S_XTrigger_104 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v1_base {
    char pad_0[0x18];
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
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
};
struct S_v1 : S_v1_base {
};
struct XTrigger {
    void GameScriptCMD_EnableEntity(unsigned long, signed char);
    char pad_0[0x104];
    S_XTrigger_104 *m_104;
};
void XTrigger::GameScriptCMD_EnableEntity(unsigned long a1, signed char a2) {
    S_v1 *v1;
    v1 = (S_v1 *)m_104->m_144;
    if (v1 == 0) {
        return;
    }
    v1->vf_054();
}
