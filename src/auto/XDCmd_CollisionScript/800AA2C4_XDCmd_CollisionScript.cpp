// @match __21XDCmd_CollisionScript
// 0x800AA2C4, 76 bytes: XDCmd_CollisionScript::XDCmd_CollisionScript(void)
struct XDCmd_CollisionScript;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    XDynamicCmdBase(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XDCmd_CollisionScript : XDynamicCmdBase {
    XDCmd_CollisionScript(void);
    virtual void vf_00C(void);
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
};
XDCmd_CollisionScript::XDCmd_CollisionScript(void) {
    m_C = 0;
    m_10 = 0;
    m_14 = 0;
}
