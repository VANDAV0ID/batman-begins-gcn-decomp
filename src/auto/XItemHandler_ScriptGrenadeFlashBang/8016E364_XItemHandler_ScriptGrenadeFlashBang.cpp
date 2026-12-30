// @match __35XItemHandler_ScriptGrenadeFlashBang
// 0x8016E364, 76 bytes: XItemHandler_ScriptGrenadeFlashBang::XItemHandler_ScriptGrenadeFlashBang(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptGrenadeFlashBang;
struct XItemHandler_ScriptBase {
    XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptGrenadeFlashBang : XItemHandler_ScriptBase {
    XItemHandler_ScriptGrenadeFlashBang(void);
    virtual void vf_00C(void);
    char pad_8[0x400];
    unsigned char m_408;
    char pad_409[0x7];
    unsigned long m_410;
};
XItemHandler_ScriptGrenadeFlashBang::XItemHandler_ScriptGrenadeFlashBang(void) {
    m_410 = 400;
    m_408 = 0;
}
