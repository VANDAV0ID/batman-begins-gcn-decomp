// @match _._25XItemHandler_PickupStatic
// 0x801A3BEC, 48 bytes: XItemHandler_PickupStatic::~XItemHandler_PickupStatic(void)
struct XItemHandler_Pickup;
struct XItemHandler_PickupStatic;
struct XItemHandler_Pickup {
    ~XItemHandler_Pickup(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_PickupStatic : XItemHandler_Pickup {
    ~XItemHandler_PickupStatic(void);
    virtual void vf_00C(void);
};
XItemHandler_PickupStatic::~XItemHandler_PickupStatic(void) {
}
