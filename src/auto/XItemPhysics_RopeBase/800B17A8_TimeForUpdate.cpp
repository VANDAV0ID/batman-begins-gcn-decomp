// @match TimeForUpdate__21XItemPhysics_RopeBase
// 0x800B17A8, 64 bytes: XItemPhysics_RopeBase::TimeForUpdate(void)
struct EXBaseApp;
struct XItemPhysics_RopeBase;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct XItemPhysics_RopeBase {
    long TimeForUpdate(void);
    char pad_0[0x2B0];
    float m_2B0;
};
long XItemPhysics_RopeBase::TimeForUpdate(void) {
    float v1;
    v1 = EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale + m_2B0;
    m_2B0 = v1;
    if (v1 < 0.033333335f) {
        return 0;
    }
    m_2B0 = v1 - 0.033333335f;
    return 1;
}
