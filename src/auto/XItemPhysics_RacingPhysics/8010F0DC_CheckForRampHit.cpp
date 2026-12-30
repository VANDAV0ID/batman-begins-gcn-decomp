// @match CheckForRampHit__26XItemPhysics_RacingPhysics
// 0x8010F0DC, 28 bytes: XItemPhysics_RacingPhysics::CheckForRampHit(void)
struct EXBaseApp;
struct XItemPhysics_RacingPhysics;
struct EXBaseApp {
    static float m_FrameLength;
};
struct XItemPhysics_RacingPhysics {
    void CheckForRampHit(void);
    char pad_0[0x12C];
    unsigned char m_12C;
    char pad_12D[0x3];
    float m_130;
};
void XItemPhysics_RacingPhysics::CheckForRampHit(void) {
    float v1;
    float v2;
    v1 = EXBaseApp::m_FrameLength;
    v2 = m_130;
    m_12C = 0;
    m_130 = v2 + v1;
}
