// @match _._20XItemHandler_Rotator
// 0x801A3D8C, 48 bytes: XItemHandler_Rotator::~XItemHandler_Rotator(void)
struct XItemHandler_BaseScript;
struct XItemHandler_Rotator;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Rotator : XItemHandler_BaseScript {
    ~XItemHandler_Rotator(void);
    virtual void vf_00C(void);
};
XItemHandler_Rotator::~XItemHandler_Rotator(void) {
}
