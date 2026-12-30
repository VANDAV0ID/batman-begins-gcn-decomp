// @match GetRuntimeClass__C26XItemHandler_ScriptUseItem
// 0x801A3D08, 12 bytes: XItemHandler_ScriptUseItem::GetRuntimeClass(void) const
struct XItemHandler_ScriptUseItem;
struct XItemHandler_ScriptUseItem {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_ScriptUseItem[];
};
char *XItemHandler_ScriptUseItem::GetRuntimeClass(void) const {
    return XItemHandler_ScriptUseItem::classXItemHandler_ScriptUseItem;
}
