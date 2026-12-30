// @match GetRuntimeClass__C28XItemHandler_ScriptFlashBang
// 0x801A3B6C, 12 bytes: XItemHandler_ScriptFlashBang::GetRuntimeClass(void) const
struct XItemHandler_ScriptFlashBang;
struct XItemHandler_ScriptFlashBang {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ScriptFlashBang[];
};
char *XItemHandler_ScriptFlashBang::GetRuntimeClass(void) const {
    return XItemHandler_ScriptFlashBang::classXItemHandler_ScriptFlashBang;
}
