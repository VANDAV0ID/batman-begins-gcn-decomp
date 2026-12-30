// @match __20XItemAnimator_Script
// 0x801603EC, 76 bytes: XItemAnimator_Script::XItemAnimator_Script(void)
struct EXItemAnimator_Script;
struct XItemAnimator_Script;
struct EXItemAnimator_Script {
    EXItemAnimator_Script(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct XItemAnimator_Script : EXItemAnimator_Script {
    XItemAnimator_Script(void);
    virtual void vf_00C(void);
    char pad_1C[0x17C];
    unsigned long m_198;
    unsigned long m_19C;
};
XItemAnimator_Script::XItemAnimator_Script(void) {
    m_19C = 0;
    m_198 = -1;
}
