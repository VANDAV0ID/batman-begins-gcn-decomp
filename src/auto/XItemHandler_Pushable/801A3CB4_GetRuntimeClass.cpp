// @match GetRuntimeClass__C21XItemHandler_Pushable
// 0x801A3CB4, 12 bytes: XItemHandler_Pushable::GetRuntimeClass(void) const
struct XItemHandler_Pushable;
struct XItemHandler_Pushable {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Pushable[];
};
char *XItemHandler_Pushable::GetRuntimeClass(void) const {
    return XItemHandler_Pushable::classXItemHandler_Pushable;
}
