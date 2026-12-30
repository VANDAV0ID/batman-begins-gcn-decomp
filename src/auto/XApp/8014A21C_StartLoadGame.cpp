// @match StartLoadGame__4XApp
// 0x8014A21C, 112 bytes: XApp::StartLoadGame(void)
struct GAStates;
struct XApp;
struct GAStates {
    enum eStates { eStates_0 };
};
struct XApp {
    void StartLoadGame(void);
    void SetUpdateState(long);
    void SetGAState(GAStates::eStates, GAStates::eStates);
    char pad_0[0x18C];
    unsigned long m_18C;
};
void XApp::StartLoadGame(void) {
    long v1;
    SetUpdateState(7);
    v1 = m_18C;
    if (v1 == -1) {
        v1 = 0;
    } else {
        v1 = 1;
    }
    if (v1) {
        SetGAState((GAStates::eStates)46, (GAStates::eStates)0);
        return;
    }
    SetGAState((GAStates::eStates)48, (GAStates::eStates)0);
}
