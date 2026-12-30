// @match NumBackTracks__26XItemPhysics_RacingPhysicsf
// 0x801169BC, 52 bytes: XItemPhysics_RacingPhysics::NumBackTracks(float)
struct EXBaseApp;
struct XItemPhysics_RacingPhysics;
struct EXBaseApp {
    static float m_FrameLength;
};
struct XItemPhysics_RacingPhysics {
    long NumBackTracks(float);
    char pad_0[0x19C];
    float m_19C;
};
long XItemPhysics_RacingPhysics::NumBackTracks(float a1) {
    return (long)(a1 * EXBaseApp::m_FrameLength / (m_19C * 0.75f));
}
