// @match __28XItemHandler_HudScriptButton
// 0x80097EE4, 68 bytes: XItemHandler_HudScriptButton::XItemHandler_HudScriptButton(void)
struct XItemHandler;
struct XItemHandler_HudScriptButton;
struct XItemHandler {
    XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_HudScriptButton : XItemHandler {
    XItemHandler_HudScriptButton(void);
    virtual void vf_00C(void);
    char pad_8[0x3E0];
    unsigned long m_3E8;
};
XItemHandler_HudScriptButton::XItemHandler_HudScriptButton(void) {
    m_3E8 = 0;
}
