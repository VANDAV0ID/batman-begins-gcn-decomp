// @match Initialise__26XItemHandler_CtrlScriptCom
// 0x800872A8, 32 bytes: XItemHandler_CtrlScriptCom::Initialise(void)
struct XItemHandler_BaseScript;
struct XItemHandler_CtrlScriptCom;
struct XItemHandler_BaseScript {
    void Initialise(void);
};
struct XItemHandler_CtrlScriptCom {
    void Initialise(void);
};
void XItemHandler_CtrlScriptCom::Initialise(void) {
    ((XItemHandler_BaseScript *)this)->Initialise();
}
