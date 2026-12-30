// @match _._29XItemHandler_PickupCollecting
// 0x80313D9C, 32 bytes: XItemHandler_PickupCollecting::~XItemHandler_PickupCollecting(void)
struct XItemHandler_Pickup;
struct XItemHandler_PickupCollecting;
struct XItemHandler_Pickup {
    ~XItemHandler_Pickup(void);
};
struct XItemHandler_PickupCollecting : XItemHandler_Pickup {
    ~XItemHandler_PickupCollecting(void);
};
XItemHandler_PickupCollecting::~XItemHandler_PickupCollecting(void) {
}
