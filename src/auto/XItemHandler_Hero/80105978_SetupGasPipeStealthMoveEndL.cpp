// @match SetupGasPipeStealthMoveEndL__17XItemHandler_Hero
// 0x80105978, 60 bytes: XItemHandler_Hero::SetupGasPipeStealthMoveEndL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStealthMoveEndL(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStealthMoveEndL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000373);
    m_470 = 245;
}
