// @match CreateObject__25XItemHandler_PickupStatic
// 0x801A2F04, 72 bytes: XItemHandler_PickupStatic::CreateObject(void)
struct S_v1;
struct XItemHandler_Pickup;
struct XItemHandler_PickupStatic;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_Pickup {
    XItemHandler_Pickup(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_PickupStatic : XItemHandler_Pickup {
    XItemHandler_PickupStatic(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x550];
};
S_v1 *XItemHandler_PickupStatic::CreateObject(void) {
    XItemHandler_PickupStatic *v1;
    v1 = new XItemHandler_PickupStatic;
    return (S_v1 *)v1;
}
