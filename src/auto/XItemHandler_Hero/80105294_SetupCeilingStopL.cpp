// @match SetupCeilingStopL__17XItemHandler_Hero
// 0x80105294, 60 bytes: XItemHandler_Hero::SetupCeilingStopL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupCeilingStopL(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupCeilingStopL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x900004F);
    m_470 = 55;
}
