// @match __15XDynamicCmdBase
// 0x800A8A38, 32 bytes: XDynamicCmdBase::XDynamicCmdBase(void)
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    XDynamicCmdBase(void);
    unsigned long m_0;
    unsigned long m_4;
    virtual void vf_008(void);
};
XDynamicCmdBase::XDynamicCmdBase(void) {
    m_0 = 0;
    m_4 = 0;
}
