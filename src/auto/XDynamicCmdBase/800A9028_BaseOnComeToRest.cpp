// @match BaseOnComeToRest__15XDynamicCmdBase
// 0x800A9028, 124 bytes: XDynamicCmdBase::BaseOnComeToRest(void)
struct XDynamicCmdBase;
struct XDynamicCmdBase_base {
    char pad_0[0x4];
    unsigned long m_4;
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void DoOnComeToRest(void);
};
struct XDynamicCmdBase : XDynamicCmdBase_base {
    void BaseOnComeToRest(void);
    void BaseActivateCommand(void);
};
void XDynamicCmdBase::BaseOnComeToRest(void) {
    long v1;
    long v2;
    v1 = 1;
    if ((m_4 & 4096) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    DoOnComeToRest();
    v2 = 1;
    if ((m_4 & 2048) == 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        return;
    }
    BaseActivateCommand();
}
