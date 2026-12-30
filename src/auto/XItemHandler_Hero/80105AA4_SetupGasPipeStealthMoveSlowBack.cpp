// @match SetupGasPipeStealthMoveSlowBack__17XItemHandler_Hero
// 0x80105AA4, 60 bytes: XItemHandler_Hero::SetupGasPipeStealthMoveSlowBack(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStealthMoveSlowBack(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStealthMoveSlowBack(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000378);
    m_470 = 250;
}
