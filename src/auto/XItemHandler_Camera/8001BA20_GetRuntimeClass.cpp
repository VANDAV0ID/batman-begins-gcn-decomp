// @match GetRuntimeClass__C19XItemHandler_Camera
// 0x8001BA20, 12 bytes: XItemHandler_Camera::GetRuntimeClass(void) const
struct XItemHandler_Camera;
struct XItemHandler_Camera {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_Camera[];
};
char *XItemHandler_Camera::GetRuntimeClass(void) const {
    return XItemHandler_Camera::classXItemHandler_Camera;
}
