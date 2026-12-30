// @match GetRuntimeClass__C24XItemHandler_ScriptSmoke
// 0x801A3B48, 12 bytes: XItemHandler_ScriptSmoke::GetRuntimeClass(void) const
struct XItemHandler_ScriptSmoke;
struct XItemHandler_ScriptSmoke {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ScriptSmoke[];
};
char *XItemHandler_ScriptSmoke::GetRuntimeClass(void) const {
    return XItemHandler_ScriptSmoke::classXItemHandler_ScriptSmoke;
}
