// @match Active_DoUpdate__21XTrigger_TR_LoadLevel
// 0x801864A8, 100 bytes: XTrigger_TR_LoadLevel::Active_DoUpdate(void)
struct EXBaseApp;
struct XTrigger_TR_LoadLevel;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct XTrigger_TR_LoadLevel {
    long Active_DoUpdate(void);
    static void MakeInvincible(void);
    long DoTeleport(void);
    char pad_0[0xB4];
    float m_B4;
};
long XTrigger_TR_LoadLevel::Active_DoUpdate(void) {
    float v1;
    XTrigger_TR_LoadLevel::MakeInvincible();
    v1 = m_B4 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale;
    m_B4 = v1;
    if (!(v1 <= 0.0f)) {
        return 3;
    }
    return DoTeleport();
}
