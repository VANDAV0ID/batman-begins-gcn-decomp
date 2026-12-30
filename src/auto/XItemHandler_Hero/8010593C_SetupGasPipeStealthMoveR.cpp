// @match SetupGasPipeStealthMoveR__17XItemHandler_Hero
// 0x8010593C, 60 bytes: XItemHandler_Hero::SetupGasPipeStealthMoveR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStealthMoveR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStealthMoveR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000376);
    m_470 = 244;
}
