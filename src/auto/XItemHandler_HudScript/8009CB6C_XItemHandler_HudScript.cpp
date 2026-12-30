// @match __22XItemHandler_HudScript
// 0x8009CB6C, 68 bytes: XItemHandler_HudScript::XItemHandler_HudScript(void)
struct XItemHandler;
struct XItemHandler_HudScript;
struct XItemHandler {
    XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_HudScript : XItemHandler {
    XItemHandler_HudScript(void);
    virtual void vf_00C(void);
    char pad_8[0x3E0];
    unsigned long m_3E8;
};
XItemHandler_HudScript::XItemHandler_HudScript(void) {
    m_3E8 = 0;
}
