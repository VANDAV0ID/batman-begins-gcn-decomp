// @match GetRuntimeClass__C19XItemHandler_Pickup
// 0x801A3BB4, 12 bytes: XItemHandler_Pickup::GetRuntimeClass(void) const
struct XItemHandler_Pickup;
struct XItemHandler_Pickup {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Pickup[];
};
char *XItemHandler_Pickup::GetRuntimeClass(void) const {
    return XItemHandler_Pickup::classXItemHandler_Pickup;
}
