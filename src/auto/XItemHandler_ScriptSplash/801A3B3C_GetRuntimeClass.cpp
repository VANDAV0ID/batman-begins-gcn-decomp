// @match GetRuntimeClass__C25XItemHandler_ScriptSplash
// 0x801A3B3C, 12 bytes: XItemHandler_ScriptSplash::GetRuntimeClass(void) const
struct XItemHandler_ScriptSplash;
struct XItemHandler_ScriptSplash {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ScriptSplash[];
};
char *XItemHandler_ScriptSplash::GetRuntimeClass(void) const {
    return XItemHandler_ScriptSplash::classXItemHandler_ScriptSplash;
}
