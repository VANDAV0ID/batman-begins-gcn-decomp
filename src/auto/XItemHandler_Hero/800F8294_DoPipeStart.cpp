// @match DoPipeStart__17XItemHandler_Hero
// 0x800F8294, 84 bytes: XItemHandler_Hero::DoPipeStart(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void DoPipeStart(void);
    void SetupPipeIdleL(void);
    long DoPipe(void);
    char pad_0[0x904];
    unsigned long m_904;
    char pad_908[0x180];
    unsigned long m_A88;
};
void XItemHandler_Hero::DoPipeStart(void) {
    if (DoPipe()) {
        m_A88 = 0;
        return;
    }
    if (m_904 == 0) {
        return;
    }
    SetupPipeIdleL();
}
