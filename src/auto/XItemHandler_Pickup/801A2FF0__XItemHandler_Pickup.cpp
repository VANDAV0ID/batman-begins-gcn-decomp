// @match _._19XItemHandler_Pickup
// 0x801A2FF0, 48 bytes: XItemHandler_Pickup::~XItemHandler_Pickup(void)
struct XItemHandler_BaseScript;
struct XItemHandler_Pickup;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Pickup : XItemHandler_BaseScript {
    ~XItemHandler_Pickup(void);
    virtual void vf_00C(void);
};
XItemHandler_Pickup::~XItemHandler_Pickup(void) {
}
