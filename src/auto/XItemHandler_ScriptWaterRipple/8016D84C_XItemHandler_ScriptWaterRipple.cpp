// @match __30XItemHandler_ScriptWaterRipple
// 0x8016D84C, 68 bytes: XItemHandler_ScriptWaterRipple::XItemHandler_ScriptWaterRipple(void)
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptWaterRipple;
struct XItemHandler_ScriptBase {
    XItemHandler_ScriptBase(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptWaterRipple : XItemHandler_ScriptBase {
    XItemHandler_ScriptWaterRipple(void);
    virtual void vf_00C(void);
    char pad_8[0x3F0];
    unsigned long m_3F8;
};
XItemHandler_ScriptWaterRipple::XItemHandler_ScriptWaterRipple(void) {
    m_3F8 = 100;
}
