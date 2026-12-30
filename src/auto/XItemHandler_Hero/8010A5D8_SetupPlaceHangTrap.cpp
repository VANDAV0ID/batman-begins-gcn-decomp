// @match SetupPlaceHangTrap__17XItemHandler_Hero
// 0x8010A5D8, 68 bytes: XItemHandler_Hero::SetupPlaceHangTrap(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupPlaceHangTrap(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x490];
    unsigned long m_904;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupPlaceHangTrap(void) {
    m_904 = 0;
    ((XItemHandler_Player *)this)->SetupAnim(0x900019B);
    m_470 = 225;
}
