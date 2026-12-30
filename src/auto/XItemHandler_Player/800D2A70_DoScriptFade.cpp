// @match DoScriptFade__19XItemHandler_Player
// 0x800D2A70, 92 bytes: XItemHandler_Player::DoScriptFade(void)
struct EXBaseApp;
struct XItemHandler_Player;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct XItemHandler_Player {
    void DoScriptFade(void);
    char pad_0[0xA4];
    float m_A4;
    char pad_A8[0xA44];
    float m_AEC;
    float m_AF0;
    float m_AF4;
    float m_AF8;
};
void XItemHandler_Player::DoScriptFade(void) {
    float v1;
    float v2;
    float v3;
    v1 = m_AEC;
    if (!(v1 > 0.0f)) {
        return;
    }
    v2 = m_AF8;
    v3 = v1 - EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale;
    m_AEC = v3;
    m_A4 = v3 / m_AF0 * (m_AF4 - v2) + v2;
    if (!(v3 <= 0.0f)) {
        return;
    }
    m_AEC = 0.0f;
    m_A4 = v2;
}
