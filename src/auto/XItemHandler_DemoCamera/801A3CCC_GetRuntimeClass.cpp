// @match GetRuntimeClass__C23XItemHandler_DemoCamera
// 0x801A3CCC, 12 bytes: XItemHandler_DemoCamera::GetRuntimeClass(void) const
struct XItemHandler_DemoCamera;
struct XItemHandler_DemoCamera {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_DemoCamera[];
};
char *XItemHandler_DemoCamera::GetRuntimeClass(void) const {
    return XItemHandler_DemoCamera::classXItemHandler_DemoCamera;
}
