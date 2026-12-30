// @match UpdateLoadGame__4XApp
// 0x8014A28C, 96 bytes: XApp::UpdateLoadGame(void)
struct GAStates;
struct S_gpGameWnd;
struct XApp;
struct GAStates {
    enum eStates { eStates_0 };
};
struct S_gpGameWnd {
    char pad_0[0x440];
    unsigned long m_440;
};
struct XApp {
    void UpdateLoadGame(void);
    void SetGAState(GAStates::eStates, GAStates::eStates);
    void StartLevelChange(unsigned long, signed char);
    char pad_0[0x220];
    unsigned long m_220;
};
extern "C" S_gpGameWnd *gpGameWnd;
void XApp::UpdateLoadGame(void) {
    unsigned long v1;
    v1 = m_220;
    if (v1 != 49) {
        if ((long)v1 > 49) {
            return;
        }
        if (v1 != 46) {
            return;
        }
        SetGAState((GAStates::eStates)52, (GAStates::eStates)0);
        return;
    }
    StartLevelChange(gpGameWnd->m_440, 0);
    gpGameWnd->m_440 = 0;
}
