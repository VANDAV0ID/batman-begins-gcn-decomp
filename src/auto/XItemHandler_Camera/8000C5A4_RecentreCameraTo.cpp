// @match RecentreCameraTo__19XItemHandler_Camerafff
// 0x8000C5A4, 56 bytes: XItemHandler_Camera::RecentreCameraTo(float, float, float)
struct XItemHandler_Camera;
struct XItemHandler_Camera {
    void RecentreCameraTo(float, float, float);
    char pad_0[0x8E0];
    float m_8E0;
    float m_8E4;
    char pad_8E8[0x4];
    float m_8EC;
    float m_8F0;
    float m_8F4;
    char pad_8F8[0x28];
    unsigned char m_920;
    char pad_921[0xE5];
    unsigned char m_A06;
};
void XItemHandler_Camera::RecentreCameraTo(float a1, float a2, float a3) {
    m_8EC = a1;
    m_8F0 = a2;
    m_8E0 = 0.0f;
    m_A06 = 0;
    m_920 = 1;
    m_8F4 = 0.05f;
    m_8E4 = a3;
}
