// @match __26XItemHandler_CtrlScriptCom
// 0x80087234, 68 bytes: XItemHandler_CtrlScriptCom::XItemHandler_CtrlScriptCom(void)
struct XItemHandler_BaseScript;
struct XItemHandler_CtrlScriptCom;
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_CtrlScriptCom : XItemHandler_BaseScript {
    XItemHandler_CtrlScriptCom(void);
    virtual void vf_00C(void);
    char pad_8[0x540];
    unsigned long m_548;
};
XItemHandler_CtrlScriptCom::XItemHandler_CtrlScriptCom(void) {
    m_548 = 0;
}
