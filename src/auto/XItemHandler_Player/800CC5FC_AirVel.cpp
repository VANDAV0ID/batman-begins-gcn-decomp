// @match AirVel__19XItemHandler_Player
// 0x800CC5FC, 16 bytes: XItemHandler_Player::AirVel(void)
struct EXBaseApp;
struct XItemHandler_Player;
struct EXBaseApp {
    static float m_GameRenderFrameRateDiv;
};
struct XItemHandler_Player {
    float AirVel(void);
    char pad_0[0x4BC];
    float m_4BC;
};
float XItemHandler_Player::AirVel(void) {
    return m_4BC * EXBaseApp::m_GameRenderFrameRateDiv;
}
