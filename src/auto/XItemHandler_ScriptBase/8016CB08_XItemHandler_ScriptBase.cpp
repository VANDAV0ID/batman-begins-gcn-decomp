// @match __23XItemHandler_ScriptBase
// 0x8016CB08, 60 bytes: XItemHandler_ScriptBase::XItemHandler_ScriptBase(void)
struct XItemHandler;
struct XItemHandler_ScriptBase;
struct XItemHandler {
    XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ScriptBase : XItemHandler {
    XItemHandler_ScriptBase(void);
    virtual void vf_00C(void);
};
XItemHandler_ScriptBase::XItemHandler_ScriptBase(void) {
}
