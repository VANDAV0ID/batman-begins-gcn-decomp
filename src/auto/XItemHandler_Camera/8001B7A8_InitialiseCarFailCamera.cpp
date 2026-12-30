// @match InitialiseCarFailCamera__19XItemHandler_Camera
// 0x8001B7A8, 36 bytes: XItemHandler_Camera::InitialiseCarFailCamera(void)
struct XItemHandler_Camera;
struct XItemHandler_Camera {
    void InitialiseCarFailCamera(void);
    void SetCameraMode(unsigned long);
};
void XItemHandler_Camera::InitialiseCarFailCamera(void) {
    SetCameraMode(38);
}
