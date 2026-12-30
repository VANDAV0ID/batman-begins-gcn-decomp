// @match SetRenderFrameScale__9EXBaseAppf
// 0x801C5AD4, 36 bytes: EXBaseApp::SetRenderFrameScale(float)
struct EXBaseApp;
struct EXBaseApp {
    static void SetRenderFrameScale(float);
    static float m_RenderFrameScale;
    static void UpdateRenderFrameRate(void);
};
void EXBaseApp::SetRenderFrameScale(float a1) {
    EXBaseApp::m_RenderFrameScale = a1;
    EXBaseApp::UpdateRenderFrameRate();
}
