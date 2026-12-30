// @match GetRuntimeClass__C23XItemHandler_BaseScript
// 0x801A3B14, 12 bytes: XItemHandler_BaseScript::GetRuntimeClass(void) const
struct XItemHandler_BaseScript;
struct XItemHandler_BaseScript {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_BaseScript[];
};
char *XItemHandler_BaseScript::GetRuntimeClass(void) const {
    return XItemHandler_BaseScript::classXItemHandler_BaseScript;
}
