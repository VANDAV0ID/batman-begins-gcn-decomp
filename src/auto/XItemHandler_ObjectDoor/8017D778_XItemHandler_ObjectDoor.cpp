// @match __23XItemHandler_ObjectDoor
// 0x8017D778, 60 bytes: XItemHandler_ObjectDoor::XItemHandler_ObjectDoor(void)
struct XItemHandler_BaseScript;
struct XItemHandler_ObjectDoor;
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ObjectDoor : XItemHandler_BaseScript {
    XItemHandler_ObjectDoor(void);
    virtual void vf_00C(void);
};
XItemHandler_ObjectDoor::XItemHandler_ObjectDoor(void) {
}
