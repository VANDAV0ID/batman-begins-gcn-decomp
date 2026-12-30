// @match DoDieWait__17XItemHandler_Hero
// 0x800F19E8, 116 bytes: XItemHandler_Hero::DoDieWait(void)
struct EXBaseApp;
struct XHUD;
struct XItemHandler_Hero;
struct EXBaseApp {
    static float m_FrameLength;
    static float m_RenderFrameScale;
};
struct XHUD {
    static long AreaText_IsShown(void);
    static float ScreenFade_GetDurationLeft(void);
};
struct XItemHandler_Hero {
    void DoDieWait(void);
    void SetupDie(void);
    char pad_0[0xB2C];
    float m_B2C;
};
void XItemHandler_Hero::DoDieWait(void) {
    float v1;
    v1 = EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale + m_B2C;
    m_B2C = v1;
    if (v1 < 5.0f) {
        if (XHUD::AreaText_IsShown()) {
            return;
        }
        if (XHUD::ScreenFade_GetDurationLeft() > 0.0f) {
            return;
        }
    }
    SetupDie();
}
