// @match StartGameBoot__4XApp
// 0x8015AC90, 84 bytes: XApp::StartGameBoot(void)
struct GAStates;
struct XApp;
struct XMemcardManager;
struct GAStates {
    enum eStates { eStates_0 };
};
struct XApp {
    void StartGameBoot(void);
    void SetUpdateState(long);
    void SetGAState(GAStates::eStates, GAStates::eStates);
    char pad_0[0x234];
    float m_234;
};
struct XMemcardManager {
    static XMemcardManager *gp_MemcardManager;
    void Init(void);
};
void XApp::StartGameBoot(void) {
    SetUpdateState(10);
    SetGAState((GAStates::eStates)22, (GAStates::eStates)0);
    m_234 = 0.0f;
    XMemcardManager::gp_MemcardManager->Init();
}
