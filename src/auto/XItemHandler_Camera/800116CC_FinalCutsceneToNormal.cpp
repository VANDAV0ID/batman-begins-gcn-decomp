// @match FinalCutsceneToNormal__19XItemHandler_Cameraff
// 0x800116CC, 164 bytes: XItemHandler_Camera::FinalCutsceneToNormal(float, float)
struct XItemHandler_Camera;
struct XItemHandler_Camera {
    void FinalCutsceneToNormal(float, float);
    void CutsceneToNormal(float);
    void RecentreCameraTo(float, float, float);
    void SetCameraMode(unsigned long);
    char pad_0[0x824];
    float m_824;
    float m_828;
    char pad_82C[0xCC];
    unsigned char m_8F8;
    char pad_8F9[0xAB];
    float m_9A4;
    float m_9A8;
    char pad_9AC[0xC];
    float m_9B8;
};
float AngleDiff(float, float);
void XItemHandler_Camera::FinalCutsceneToNormal(float a1, float a2) {
    CutsceneToNormal(a1);
    if ((float)__builtin_fabs(AngleDiff(a2, m_9A8)) > 1.5707964f) {
        RecentreCameraTo(a2, m_9B8, 1.0f);
    } else {
        m_9A8 = a2;
        m_9A4 = m_9B8;
    }
    SetCameraMode(13);
    m_824 = 0.6f;
    m_8F8 = 0;
    m_828 = 0.6f;
}
