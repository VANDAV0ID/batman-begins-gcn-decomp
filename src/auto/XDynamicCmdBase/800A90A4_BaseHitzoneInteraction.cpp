// @match BaseHitzoneInteraction__15XDynamicCmdBase
// 0x800A90A4, 124 bytes: XDynamicCmdBase::BaseHitzoneInteraction(void)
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
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void DoOnHitzoneInteraction(void);
};
struct XDynamicCmdBase : XDynamicCmdBase_base {
    void BaseHitzoneInteraction(void);
    void BaseActivateCommand(void);
};
void XDynamicCmdBase::BaseHitzoneInteraction(void) {
    long v1;
    long v2;
    v1 = 1;
    if ((m_4 & 4096) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    DoOnHitzoneInteraction();
    v2 = 1;
    if ((m_4 & 128) == 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        return;
    }
    BaseActivateCommand();
}
