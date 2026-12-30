// @match SetHandyCam__19XItemHandler_CameraUlUl
// 0x80011F48, 100 bytes: XItemHandler_Camera::SetHandyCam(unsigned long, unsigned long)
struct XItemHandler_Camera;
struct XItemHandler_Camera {
    void SetHandyCam(unsigned long, unsigned long);
    char pad_0[0x510];
    float m_510;
    char pad_514[0x416];
    unsigned char m_92A;
};
extern "C" unsigned long g_HandyCamSpeed;
extern "C" float g_HandyCamLevel;
void XItemHandler_Camera::SetHandyCam(unsigned long a1, unsigned long a2) {
    m_510 = 0.0f;
    if (a1 == 0) {
        m_92A = a1;
        return;
    }
    g_HandyCamSpeed = a2;
    g_HandyCamLevel = (float)(double)(unsigned long)a1 / 1e+03f;
    m_92A = 1;
}
