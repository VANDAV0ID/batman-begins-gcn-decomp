// @match CreateObject__23XItemHandler_DemoCamera
// 0x80175388, 72 bytes: XItemHandler_DemoCamera::CreateObject(void)
struct S_v1;
struct XItemHandler_BaseScript;
struct XItemHandler_DemoCamera;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_DemoCamera : XItemHandler_BaseScript {
    XItemHandler_DemoCamera(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_8[0x540];
};
S_v1 *XItemHandler_DemoCamera::CreateObject(void) {
    XItemHandler_DemoCamera *v1;
    v1 = new XItemHandler_DemoCamera;
    return (S_v1 *)v1;
}
