// @match SetupCounterAttack__17XItemHandler_Hero
// 0x80102DEC, 88 bytes: XItemHandler_Hero::SetupCounterAttack(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupCounterAttack(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0xD78];
    float m_11EC;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupCounterAttack(void) {
    m_11EC = 4.0f;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510025);
    ((XItemHandler_Player *)this)->SetupAnim(0x90002D5);
    m_470 = 238;
}
