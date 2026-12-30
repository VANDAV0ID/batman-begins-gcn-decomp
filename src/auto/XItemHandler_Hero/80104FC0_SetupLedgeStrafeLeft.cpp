// @match SetupLedgeStrafeLeft__17XItemHandler_Hero
// 0x80104FC0, 100 bytes: XItemHandler_Hero::SetupLedgeStrafeLeft(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct XItemHandler_Hero {
    void SetupLedgeStrafeLeft(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupLedgeStrafeLeft(void) {
    unsigned long v1;
    v1 = m_0->m_180;
    if (v1 == 0x9000015) {
        return;
    }
    if (v1 == 0x9000405) {
        return;
    }
    ((XItemHandler_Player *)this)->SetupAnim(0x9000405);
    m_470 = 10;
}
