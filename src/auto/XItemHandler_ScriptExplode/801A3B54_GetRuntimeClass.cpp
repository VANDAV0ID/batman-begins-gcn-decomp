// @match GetRuntimeClass__C26XItemHandler_ScriptExplode
// 0x801A3B54, 12 bytes: XItemHandler_ScriptExplode::GetRuntimeClass(void) const
struct XItemHandler_ScriptExplode;
struct XItemHandler_ScriptExplode {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ScriptExplode[];
};
char *XItemHandler_ScriptExplode::GetRuntimeClass(void) const {
    return XItemHandler_ScriptExplode::classXItemHandler_ScriptExplode;
}
