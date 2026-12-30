// @match DoRopeIdleL__17XItemHandler_Hero
// 0x800F91D8, 204 bytes: XItemHandler_Hero::DoRopeIdleL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoRopeIdleL(void);
    void DoRope(void);
    void MoveRope(void);
    void SetupRopeRestartL(void);
    void SetupRopeDownL(void);
    char pad_0[0x49C];
    float m_49C;
    char pad_4A0[0x94];
    unsigned long m_534;
    char pad_538[0x39C];
    float m_8D4;
    char pad_8D8[0xFC];
    float m_9D4;
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    long DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoRopeIdleL(void) {
    if (m_49C < 0.0f) {
        m_9D4 = m_49C * 0.2f;
    }
    DoRope();
    MoveRope();
    if (((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck())) {
        return;
    }
    if (m_8D4 > 0.0f && m_534 != 100) {
        SetupRopeRestartL();
        return;
    }
    if (!(m_8D4 < 0.0f)) {
        return;
    }
    if (m_534 == 101) {
        return;
    }
    SetupRopeDownL();
}
