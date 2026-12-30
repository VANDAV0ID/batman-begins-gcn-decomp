// @match GetRuntimeClass__C25XItemHandler_PickupStatic
// 0x801A3BE0, 12 bytes: XItemHandler_PickupStatic::GetRuntimeClass(void) const
struct XItemHandler_PickupStatic;
struct XItemHandler_PickupStatic {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_PickupStatic[];
};
char *XItemHandler_PickupStatic::GetRuntimeClass(void) const {
    return XItemHandler_PickupStatic::classXItemHandler_PickupStatic;
}
