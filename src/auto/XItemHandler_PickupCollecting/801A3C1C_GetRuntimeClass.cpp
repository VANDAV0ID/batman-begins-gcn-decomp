// @match GetRuntimeClass__C29XItemHandler_PickupCollecting
// 0x801A3C1C, 12 bytes: XItemHandler_PickupCollecting::GetRuntimeClass(void) const
struct XItemHandler_PickupCollecting;
struct XItemHandler_PickupCollecting {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_PickupCollecting[];
};
char *XItemHandler_PickupCollecting::GetRuntimeClass(void) const {
    return XItemHandler_PickupCollecting::classXItemHandler_PickupCollecting;
}
