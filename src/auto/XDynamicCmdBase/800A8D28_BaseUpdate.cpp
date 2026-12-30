// @match BaseUpdate__15XDynamicCmdBase
// 0x800A8D28, 72 bytes: XDynamicCmdBase::BaseUpdate(void)
struct XDynamicCmdBase;
struct XDynamicCmdBase_base {
    char pad_0[0x4];
    unsigned long m_4;
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void DoUpdate(void);
};
struct XDynamicCmdBase : XDynamicCmdBase_base {
    void BaseUpdate(void);
};
void XDynamicCmdBase::BaseUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_4 & 4096) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    DoUpdate();
}
