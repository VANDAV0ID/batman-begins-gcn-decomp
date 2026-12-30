// @match CreateObject__29XItemHandler_PickupCollecting
// 0x801A2F4C, 72 bytes: XItemHandler_PickupCollecting::CreateObject(void)
struct S_v1;
struct XItemHandler_Pickup;
struct XItemHandler_PickupCollecting;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_Pickup {
    XItemHandler_Pickup(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_PickupCollecting : XItemHandler_Pickup {
    XItemHandler_PickupCollecting(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x570];
};
S_v1 *XItemHandler_PickupCollecting::CreateObject(void) {
    XItemHandler_PickupCollecting *v1;
    v1 = new XItemHandler_PickupCollecting;
    return (S_v1 *)v1;
}
