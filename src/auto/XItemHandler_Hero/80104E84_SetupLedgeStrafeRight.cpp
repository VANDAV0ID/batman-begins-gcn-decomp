// @match SetupLedgeStrafeRight__17XItemHandler_Hero
// 0x80104E84, 100 bytes: XItemHandler_Hero::SetupLedgeStrafeRight(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct XItemHandler_Hero {
    void SetupLedgeStrafeRight(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupLedgeStrafeRight(void) {
    unsigned long v1;
    v1 = m_0->m_180;
    if (v1 == 0x9000016) {
        return;
    }
    if (v1 == 0x9000406) {
        return;
    }
    ((XItemHandler_Player *)this)->SetupAnim(0x9000406);
    m_470 = 11;
}
