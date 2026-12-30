// @match DoExpansionBlur__19XItemHandler_Camera
// 0x80011848, 48 bytes: XItemHandler_Camera::DoExpansionBlur(void)
struct S_g_385A00;
struct XItemHandler_Camera;
struct S_g_385A00 {
    char pad_0[0x80];
    unsigned char m_80;
    char pad_81[0x3];
    float m_84;
};
struct XItemHandler_Camera {
    void DoExpansionBlur(void);
    char pad_0[0x820];
    float m_820;
};
extern "C" S_g_385A00 gFSEffects;
void XItemHandler_Camera::DoExpansionBlur(void) {
    gFSEffects.m_80 = m_820 > 0.0f;
    gFSEffects.m_84 = m_820;
}
