// @match __17XDCmd_DestroyItem
// 0x800AA6B0, 72 bytes: XDCmd_DestroyItem::XDCmd_DestroyItem(void)
struct XDCmd_DestroyItem;
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    XDynamicCmdBase(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XDCmd_DestroyItem : XDynamicCmdBase {
    XDCmd_DestroyItem(void);
    virtual void vf_00C(void);
    unsigned char m_C;
    unsigned char m_D;
};
XDCmd_DestroyItem::XDCmd_DestroyItem(void) {
    m_D = 0;
    m_C = 0;
}
