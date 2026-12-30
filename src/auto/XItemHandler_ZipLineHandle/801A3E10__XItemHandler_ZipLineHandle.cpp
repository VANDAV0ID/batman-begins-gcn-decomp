// @match _._26XItemHandler_ZipLineHandle
// 0x801A3E10, 48 bytes: XItemHandler_ZipLineHandle::~XItemHandler_ZipLineHandle(void)
struct XItemHandler_BaseScript;
struct XItemHandler_ZipLineHandle;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_ZipLineHandle : XItemHandler_BaseScript {
    ~XItemHandler_ZipLineHandle(void);
    virtual void vf_00C(void);
};
XItemHandler_ZipLineHandle::~XItemHandler_ZipLineHandle(void) {
}
