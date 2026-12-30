// @match _._28XItemHandler_HelicopterLight
// 0x80130340, 48 bytes: XItemHandler_HelicopterLight::~XItemHandler_HelicopterLight(void)
struct XItemHandler;
struct XItemHandler_HelicopterLight;
struct XItemHandler {
    ~XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_HelicopterLight : XItemHandler {
    ~XItemHandler_HelicopterLight(void);
    virtual void vf_00C(void);
};
XItemHandler_HelicopterLight::~XItemHandler_HelicopterLight(void) {
}
