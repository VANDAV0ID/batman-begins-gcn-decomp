// @match Suspended__8XTrigger
// 0x8017FEB0, 108 bytes: XTrigger::Suspended(void)
struct EXGameScriptMain;
struct S_v2;
struct XTrigger;
struct EXGameScriptMain {
    void RunScript(long);
};
struct S_v2_base {
    char pad_0[0x11C];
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
    virtual void vf_034(long);
};
struct S_v2 : S_v2_base {
};
struct XTrigger {
    void Suspended(void);
    char pad_0[0x10C];
    unsigned long m_10C;
};
void XTrigger::Suspended(void) {
    EXGameScriptMain *v1;
    S_v2 *v2;
    v1 = (EXGameScriptMain *)m_10C;
    if (v1 == 0) {
        return;
    }
    v1->RunScript(257);
    v2 = (S_v2 *)m_10C;
    if (v2) {
        v2->vf_034(3);
        m_10C = 0;
    }
    m_10C = 0;
}
