// @match ClearCameraW__19XItemHandler_Camera
// 0x80003524, 20 bytes: XItemHandler_Camera::ClearCameraW(void)
struct XItemHandler_Camera;
struct XItemHandler_Camera {
    void ClearCameraW(void);
    char pad_0[0x74C];
    float m_74C;
    char pad_750[0xC];
    float m_75C;
};
void XItemHandler_Camera::ClearCameraW(void) {
    m_75C = 0.0f;
    m_74C = 0.0f;
}
