// @match UpdateLoadingScreen__4XApp
// 0x8015BFC4, 68 bytes: XApp::UpdateLoadingScreen(void)
struct XApp;
struct XHUD;
struct XApp {
    void UpdateLoadingScreen(void);
    char pad_0[0x26C];
    float m_26C;
    float m_270;
};
struct XHUD {
    static void Hud_SetLoadPercentage(float);
};
void XApp::UpdateLoadingScreen(void) {
    float v1;
    v1 = m_26C;
    if (v1 < m_270) {
        m_26C = v1 + 0.01f;
    }
    XHUD::Hud_SetLoadPercentage(m_26C);
}
