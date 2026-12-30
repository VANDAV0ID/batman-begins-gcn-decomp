// @match RefreshContextButtons__19XItemHandler_Player
// 0x800D0388, 88 bytes: XItemHandler_Player::RefreshContextButtons(void)
struct EXBaseWnd;
struct S_XDebug__m_pDebug;
struct XDebug;
struct XItemHandler_Player;
struct EXBaseWnd {
    void DbgPrint(char *, ...);
};
struct S_XDebug__m_pDebug {
    char pad_0[0xC];
    EXBaseWnd *m_C;
};
struct XDebug {
    static S_XDebug__m_pDebug *m_pDebug;
};
struct XItemHandler_Player {
    void RefreshContextButtons(void);
    void UpdateContextButtons(void);
    char pad_0[0x3FC];
    unsigned long m_3FC;
    unsigned long m_400;
};
void XItemHandler_Player::RefreshContextButtons(void) {
    XDebug::m_pDebug->m_C->DbgPrint("%x contexttrigger\n", m_3FC);
    m_400 = m_3FC + 1;
    UpdateContextButtons();
}
