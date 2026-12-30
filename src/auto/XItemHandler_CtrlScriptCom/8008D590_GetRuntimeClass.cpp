// @match GetRuntimeClass__C26XItemHandler_CtrlScriptCom
// 0x8008D590, 12 bytes: XItemHandler_CtrlScriptCom::GetRuntimeClass(void) const
struct XItemHandler_CtrlScriptCom;
struct XItemHandler_CtrlScriptCom {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_CtrlScriptCom[];
};
char *XItemHandler_CtrlScriptCom::GetRuntimeClass(void) const {
    return XItemHandler_CtrlScriptCom::classXItemHandler_CtrlScriptCom;
}
