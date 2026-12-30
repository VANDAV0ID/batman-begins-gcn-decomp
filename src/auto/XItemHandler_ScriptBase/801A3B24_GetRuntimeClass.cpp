// @match GetRuntimeClass__C23XItemHandler_ScriptBase
// 0x801A3B24, 12 bytes: XItemHandler_ScriptBase::GetRuntimeClass(void) const
struct XItemHandler_ScriptBase;
struct XItemHandler_ScriptBase {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ScriptBase[];
};
char *XItemHandler_ScriptBase::GetRuntimeClass(void) const {
    return XItemHandler_ScriptBase::classXItemHandler_ScriptBase;
}
