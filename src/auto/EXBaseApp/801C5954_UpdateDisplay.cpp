// @match UpdateDisplay__9EXBaseApp
// 0x801C5954, 40 bytes: EXBaseApp::UpdateDisplay(void)
struct EXBaseApp;
struct EXBaseDisplay;
struct EXBaseRenderEnv;
struct EXBaseApp {
    void UpdateDisplay(void);
};
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void UpdateWindows(void);
};
struct EXBaseRenderEnv {
    static void Update(void);
};
void EXBaseApp::UpdateDisplay(void) {
    EXBaseRenderEnv::Update();
    EXBaseDisplay::m_pDisplay->UpdateWindows();
}
