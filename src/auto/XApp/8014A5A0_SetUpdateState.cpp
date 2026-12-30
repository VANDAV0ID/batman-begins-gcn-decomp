// @match SetUpdateState__4XAppl
// 0x8014A5A0, 76 bytes: XApp::SetUpdateState(long)
struct XApp;
struct XApp {
    void SetUpdateState(long);
    static void EndZoneLoadWait(void);
    char pad_0[0x150];
    unsigned long m_150;
    unsigned char m_154;
};
void XApp::SetUpdateState(long a1) {
    if (m_154) {
        return;
    }
    if (m_150 == 11) {
        XApp::EndZoneLoadWait();
    }
    m_150 = a1;
}
