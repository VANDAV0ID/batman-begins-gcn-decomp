// @match SetGAState__4XAppQ28GAStates7eStatesT1
// 0x80149CE8, 12 bytes: XApp::SetGAState(GAStates::eStates, GAStates::eStates)
struct GAStates;
struct XApp;
struct GAStates {
    enum eStates { eStates_0 };
};
struct XApp {
    void SetGAState(GAStates::eStates, GAStates::eStates);
    char pad_0[0x220];
    unsigned long m_220;
    unsigned long m_224;
};
void XApp::SetGAState(GAStates::eStates a1, GAStates::eStates a2) {
    m_220 = a1;
    m_224 = a2;
}
