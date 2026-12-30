// @match GetRuntimeClass__C35XItemHandler_ScriptGrenadeFlashBang
// 0x801A3B90, 12 bytes: XItemHandler_ScriptGrenadeFlashBang::GetRuntimeClass(void) const
struct XItemHandler_ScriptGrenadeFlashBang;
struct XItemHandler_ScriptGrenadeFlashBang {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ScriptGrenadeFlashBang[];
};
char *XItemHandler_ScriptGrenadeFlashBang::GetRuntimeClass(void) const {
    return XItemHandler_ScriptGrenadeFlashBang::classXItemHandler_ScriptGrenadeFlashBang;
}
