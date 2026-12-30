// @match UpdatePads__9EXBaseApp
// 0x801C597C, 44 bytes: EXBaseApp::UpdatePads(void)
struct EXBaseApp;
struct EXBaseGamePad;
struct EXGamePad;
struct EXBaseApp {
    void UpdatePads(void);
};
struct EXBaseGamePad {
    static EXGamePad *m_pGamePad;
    void UpdateActions(void);
};
struct EXGamePad {
    void Update(void);
};
void EXBaseApp::UpdatePads(void) {
    EXBaseGamePad::m_pGamePad->Update();
    ((EXBaseGamePad *)EXBaseGamePad::m_pGamePad)->UpdateActions();
}
