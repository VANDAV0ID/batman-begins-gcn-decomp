// @match __27XItemHandler_ScriptHangTrap
// 0x8016E57C, 100 bytes: XItemHandler_ScriptHangTrap::XItemHandler_ScriptHangTrap(void)
struct XItemHandler_BaseScript;
struct XItemHandler_ScriptHangTrap;
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptHangTrap : XItemHandler_BaseScript {
    XItemHandler_ScriptHangTrap(void);
    virtual void vf_00C(void);
    char pad_8[0x540];
    float m_548;
    unsigned long m_54C;
    unsigned long m_550;
    unsigned long m_554;
    float m_558;
};
XItemHandler_ScriptHangTrap::XItemHandler_ScriptHangTrap(void) {
    m_550 = 0;
    m_554 = 0;
    m_548 = 3e+01f;
    m_54C = 0;
    m_558 = -3.4028235e+38f;
}
