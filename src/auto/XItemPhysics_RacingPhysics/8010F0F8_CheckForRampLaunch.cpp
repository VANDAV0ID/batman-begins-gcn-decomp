// @match CheckForRampLaunch__26XItemPhysics_RacingPhysics
// 0x8010F0F8, 212 bytes: XItemPhysics_RacingPhysics::CheckForRampLaunch(void)
struct EXBaseApp;
struct XItemPhysics_RacingPhysics;
struct ex;
struct EXBaseApp {
    static float m_FrameLength;
};
struct XItemPhysics_RacingPhysics {
    void CheckForRampLaunch(void);
    float GetSpeedMPH(void);
    char pad_0[0x128];
    unsigned long m_128;
    char pad_12C[0xC];
    unsigned char m_138;
    char pad_139[0x3];
    float m_13C;
    char pad_140[0x40];
    float m_180;
    char pad_184[0x208];
    float m_38C;
    char pad_390[0xC];
    float m_39C;
    char pad_3A0[0xC];
    float m_3AC;
    char pad_3B0[0xC];
    float m_3BC;
    char pad_3C0[0x8C];
    float m_44C;
    char pad_450[0x8];
    float m_458;
    float m_45C;
};
struct ex {
    static void fd(float);
};
void XItemPhysics_RacingPhysics::CheckForRampLaunch(void) {
    m_13C += EXBaseApp::m_FrameLength;
    if ((((m_180 > 2.0f && GetSpeedMPH() > 2e+01f) && m_458 > 4.0f) && m_45C > 4.0f) && m_128 != 0) {
        m_138 = 1;
        m_13C = 0.0f;
        ex::fd(m_38C);
        ex::fd(m_39C);
        ex::fd(m_3AC);
        ex::fd(m_3BC);
        ex::fd(m_44C);
        return;
    }
    m_138 = 0;
}
