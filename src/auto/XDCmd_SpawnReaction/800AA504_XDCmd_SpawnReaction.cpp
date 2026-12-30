// @match __19XDCmd_SpawnReaction
// 0x800AA504, 72 bytes: XDCmd_SpawnReaction::XDCmd_SpawnReaction(void)
struct XDCmd_SpawnReaction;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    XDynamicCmdBase(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XDCmd_SpawnReaction : XDynamicCmdBase {
    XDCmd_SpawnReaction(void);
    virtual void vf_00C(void);
    unsigned long m_C;
    unsigned long m_10;
};
XDCmd_SpawnReaction::XDCmd_SpawnReaction(void) {
    m_C = 0;
    m_10 = 0;
}
