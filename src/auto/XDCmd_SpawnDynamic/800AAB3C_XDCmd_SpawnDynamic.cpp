// @match __18XDCmd_SpawnDynamic
// 0x800AAB3C, 76 bytes: XDCmd_SpawnDynamic::XDCmd_SpawnDynamic(void)
struct XDCmd_SpawnDynamic;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    XDynamicCmdBase(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XDCmd_SpawnDynamic : XDynamicCmdBase {
    XDCmd_SpawnDynamic(void);
    virtual void vf_00C(void);
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
};
XDCmd_SpawnDynamic::XDCmd_SpawnDynamic(void) {
    m_14 = 0;
    m_10 = 0;
    m_C = 0;
}
