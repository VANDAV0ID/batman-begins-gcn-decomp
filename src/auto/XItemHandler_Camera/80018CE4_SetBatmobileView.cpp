// @match SetBatmobileView__19XItemHandler_CameraSc
// 0x80018CE4, 64 bytes: XItemHandler_Camera::SetBatmobileView(signed char)
struct XItemHandler_Camera;
struct XItemHandler_Camera {
    void SetBatmobileView(signed char);
    char pad_0[0x91C];
    unsigned long m_91C;
    char pad_920[0x12];
    unsigned char m_932;
    char pad_933[0x71];
    float m_9A4;
};
extern "C" float g_RacingCamElevation;
void XItemHandler_Camera::SetBatmobileView(signed char a1) {
    if (a1) {
        m_91C = 9;
        m_9A4 = 1.5707964f;
        m_932 = 2;
        return;
    }
    m_91C = 4;
    m_9A4 = g_RacingCamElevation;
    m_932 = a1;
}
