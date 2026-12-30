// @match GetRuntimeClass__C22XItemHandler_HudScript
// 0x800A3D84, 12 bytes: XItemHandler_HudScript::GetRuntimeClass(void) const
struct XItemHandler_HudScript;
struct XItemHandler_HudScript {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_HudScript[];
};
char *XItemHandler_HudScript::GetRuntimeClass(void) const {
    return XItemHandler_HudScript::classXItemHandler_HudScript;
}
