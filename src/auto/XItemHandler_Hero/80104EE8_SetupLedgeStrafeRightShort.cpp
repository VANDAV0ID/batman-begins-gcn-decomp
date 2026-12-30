// @match SetupLedgeStrafeRightShort__17XItemHandler_Hero
// 0x80104EE8, 84 bytes: XItemHandler_Hero::SetupLedgeStrafeRightShort(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct XItemHandler_Hero {
    void SetupLedgeStrafeRightShort(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupLedgeStrafeRightShort(void) {
    if (m_0->m_180 == 0x9000186) {
        return;
    }
    ((XItemHandler_Player *)this)->SetupAnim(0x9000186);
    m_470 = 11;
}
