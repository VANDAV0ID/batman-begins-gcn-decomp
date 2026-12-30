// @match IncTime__10XTimeStoref
// 0x80086D48, 28 bytes: XTimeStore::IncTime(float)
struct EXBaseApp;
struct XTimeStore;
struct EXBaseApp {
    static float m_FrameLength;
};
struct XTimeStore {
    void IncTime(float);
    float m_0;
    float m_4;
};
void XTimeStore::IncTime(float a1) {
    m_0 = a1 * EXBaseApp::m_FrameLength * m_4 + m_0;
}
