// @match _._19XItemHandler_Object
// 0x801A3C3C, 48 bytes: XItemHandler_Object::~XItemHandler_Object(void)
struct XItemHandler_BaseScript;
struct XItemHandler_Object;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Object : XItemHandler_BaseScript {
    ~XItemHandler_Object(void);
    virtual void vf_00C(void);
};
XItemHandler_Object::~XItemHandler_Object(void) {
}
