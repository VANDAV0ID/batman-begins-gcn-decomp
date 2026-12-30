// @match SetExpansionBlur__19XItemHandler_Cameraf
// 0x80011840, 8 bytes: XItemHandler_Camera::SetExpansionBlur(float)
struct XItemHandler_Camera;
struct XItemHandler_Camera {
    void SetExpansionBlur(float);
    char pad_0[0x820];
    float m_820;
};
void XItemHandler_Camera::SetExpansionBlur(float a1) {
    m_820 = a1;
}
