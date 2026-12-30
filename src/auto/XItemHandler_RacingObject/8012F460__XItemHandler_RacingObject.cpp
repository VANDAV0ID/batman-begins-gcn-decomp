// @match _._25XItemHandler_RacingObject
// 0x8012F460, 48 bytes: XItemHandler_RacingObject::~XItemHandler_RacingObject(void)
struct XItemHandler_BaseScript;
struct XItemHandler_RacingObject;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_RacingObject : XItemHandler_BaseScript {
    ~XItemHandler_RacingObject(void);
    virtual void vf_00C(void);
};
XItemHandler_RacingObject::~XItemHandler_RacingObject(void) {
}
