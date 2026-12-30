// @match _._20XItemHandler_Context
// 0x801A3C78, 48 bytes: XItemHandler_Context::~XItemHandler_Context(void)
struct XItemHandler_BaseScript;
struct XItemHandler_Context;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Context : XItemHandler_BaseScript {
    ~XItemHandler_Context(void);
    virtual void vf_00C(void);
};
XItemHandler_Context::~XItemHandler_Context(void) {
}
