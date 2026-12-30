// @match __28XItemHandler_ScriptFlashBang
// 0x8016DFC8, 68 bytes: XItemHandler_ScriptFlashBang::XItemHandler_ScriptFlashBang(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptFlashBang;
struct XItemHandler_ScriptBase {
    XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptFlashBang : XItemHandler_ScriptBase {
    XItemHandler_ScriptFlashBang(void);
    virtual void vf_00C(void);
    char pad_8[0x404];
    unsigned long m_40C;
};
XItemHandler_ScriptFlashBang::XItemHandler_ScriptFlashBang(void) {
    m_40C = 400;
}
