// @match DoLadderStart__17XItemHandler_Hero
// 0x800FDD34, 84 bytes: XItemHandler_Hero::DoLadderStart(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void DoLadderStart(void);
    void SetupLadderIdleL(void);
    long DoLadder(void);
    char pad_0[0x904];
    unsigned long m_904;
    char pad_908[0x180];
    unsigned long m_A88;
};
void XItemHandler_Hero::DoLadderStart(void) {
    if (DoLadder()) {
        m_A88 = 0;
        return;
    }
    if (m_904 == 0) {
        return;
    }
    SetupLadderIdleL();
}
