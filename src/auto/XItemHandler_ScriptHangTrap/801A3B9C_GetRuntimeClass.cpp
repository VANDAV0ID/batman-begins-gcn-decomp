// @match GetRuntimeClass__C27XItemHandler_ScriptHangTrap
// 0x801A3B9C, 12 bytes: XItemHandler_ScriptHangTrap::GetRuntimeClass(void) const
struct XItemHandler_ScriptHangTrap;
struct XItemHandler_ScriptHangTrap {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ScriptHangTrap[];
};
char *XItemHandler_ScriptHangTrap::GetRuntimeClass(void) const {
    return XItemHandler_ScriptHangTrap::classXItemHandler_ScriptHangTrap;
}
