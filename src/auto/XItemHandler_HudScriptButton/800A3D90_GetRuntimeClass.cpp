// @match GetRuntimeClass__C28XItemHandler_HudScriptButton
// 0x800A3D90, 12 bytes: XItemHandler_HudScriptButton::GetRuntimeClass(void) const
struct XItemHandler_HudScriptButton;
struct XItemHandler_HudScriptButton {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_HudScriptButton[];
};
char *XItemHandler_HudScriptButton::GetRuntimeClass(void) const {
    return XItemHandler_HudScriptButton::classXItemHandler_HudScriptButton;
}
