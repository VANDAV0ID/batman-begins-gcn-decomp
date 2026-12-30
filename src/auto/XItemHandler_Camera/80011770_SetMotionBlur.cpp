// @match SetMotionBlur__19XItemHandler_Cameraff
// 0x80011770, 12 bytes: XItemHandler_Camera::SetMotionBlur(float, float)
struct XItemHandler_Camera;
struct XItemHandler_Camera {
    void SetMotionBlur(float, float);
    char pad_0[0x818];
    float m_818;
    float m_81C;
};
void XItemHandler_Camera::SetMotionBlur(float a1, float a2) {
    m_81C = a1;
    m_818 = a2;
}
