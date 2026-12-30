// @match DoCapture__27XItemHandler_ScriptHangTrap
// 0x8016EE38, 12 bytes: XItemHandler_ScriptHangTrap::DoCapture(void)
struct XItemHandler_ScriptHangTrap;
struct XItemHandler_ScriptHangTrap {
    void DoCapture(void);
    char pad_0[0x54C];
    unsigned long m_54C;
};
void XItemHandler_ScriptHangTrap::DoCapture(void) {
    m_54C = 2;
}
