// @match SetupGasPipeStealthMoveEndR__17XItemHandler_Hero
// 0x801059B4, 60 bytes: XItemHandler_Hero::SetupGasPipeStealthMoveEndR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStealthMoveEndR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStealthMoveEndR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000374);
    m_470 = 246;
}
