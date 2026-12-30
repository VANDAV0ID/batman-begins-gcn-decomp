// @match _._26XItemHandler_CtrlScriptCom
// 0x80087278, 48 bytes: XItemHandler_CtrlScriptCom::~XItemHandler_CtrlScriptCom(void)
struct XItemHandler_BaseScript;
struct XItemHandler_CtrlScriptCom;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_CtrlScriptCom : XItemHandler_BaseScript {
    ~XItemHandler_CtrlScriptCom(void);
    virtual void vf_00C(void);
};
XItemHandler_CtrlScriptCom::~XItemHandler_CtrlScriptCom(void) {
}
