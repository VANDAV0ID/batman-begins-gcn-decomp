// @match _._23XItemHandler_DemoCamera
// 0x801A3CD8, 48 bytes: XItemHandler_DemoCamera::~XItemHandler_DemoCamera(void)
struct XItemHandler_BaseScript;
struct XItemHandler_DemoCamera;
struct XItemHandler_BaseScript {
    ~XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_DemoCamera : XItemHandler_BaseScript {
    ~XItemHandler_DemoCamera(void);
    virtual void vf_00C(void);
};
XItemHandler_DemoCamera::~XItemHandler_DemoCamera(void) {
}
