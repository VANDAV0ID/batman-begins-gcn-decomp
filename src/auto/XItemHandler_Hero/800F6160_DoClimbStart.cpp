// @match DoClimbStart__17XItemHandler_Hero
// 0x800F6160, 84 bytes: XItemHandler_Hero::DoClimbStart(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void DoClimbStart(void);
    void SetupClimbIdle(void);
    long DoClimb(void);
    char pad_0[0x904];
    unsigned long m_904;
    char pad_908[0x180];
    unsigned long m_A88;
};
void XItemHandler_Hero::DoClimbStart(void) {
    if (DoClimb()) {
        m_A88 = 0;
        return;
    }
    if (m_904 == 0) {
        return;
    }
    SetupClimbIdle();
}
