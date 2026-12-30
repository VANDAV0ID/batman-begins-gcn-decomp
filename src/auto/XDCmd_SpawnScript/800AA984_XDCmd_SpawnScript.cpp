// @match __17XDCmd_SpawnScript
// 0x800AA984, 116 bytes: XDCmd_SpawnScript::XDCmd_SpawnScript(void)
struct S_v1;
struct XDCmd_SpawnScript;
struct XDynamicCmdBase;
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XDynamicCmdBase {
    XDynamicCmdBase(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XDCmd_SpawnScript : XDynamicCmdBase {
    XDCmd_SpawnScript(void);
    virtual void vf_00C(void);
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    float m_18;
};
XDCmd_SpawnScript::XDCmd_SpawnScript(void) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 24);
    m_C = 0;
    m_10 = 0;
    m_14 = 1;
    m_18 = 0.0f;
    v1->m_4 = 1.0f;
    v1->m_8 = 0.0f;
    v1->m_C = 0.0f;
}
