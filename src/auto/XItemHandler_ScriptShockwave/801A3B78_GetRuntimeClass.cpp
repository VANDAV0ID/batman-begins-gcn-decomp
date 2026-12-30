// @match GetRuntimeClass__C28XItemHandler_ScriptShockwave
// 0x801A3B78, 12 bytes: XItemHandler_ScriptShockwave::GetRuntimeClass(void) const
struct XItemHandler_ScriptShockwave;
struct XItemHandler_ScriptShockwave {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ScriptShockwave[];
};
char *XItemHandler_ScriptShockwave::GetRuntimeClass(void) const {
    return XItemHandler_ScriptShockwave::classXItemHandler_ScriptShockwave;
}
