// @match __21XDCmd_PlayerCamRadius
// 0x800AAC98, 84 bytes: XDCmd_PlayerCamRadius::XDCmd_PlayerCamRadius(void)
struct XDCmd_PlayerCamRadius;
struct XDynamicCmdBase;
struct XFlags;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XDynamicCmdBase {
    XDynamicCmdBase(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XDCmd_PlayerCamRadius : XDynamicCmdBase {
    XDCmd_PlayerCamRadius(void);
    virtual void vf_00C(void);
    float m_C;
};
XDCmd_PlayerCamRadius::XDCmd_PlayerCamRadius(void) {
    ((XFlags *)((char *)this + 16))->SetDirect(0);
    m_C = 0.0f;
}
