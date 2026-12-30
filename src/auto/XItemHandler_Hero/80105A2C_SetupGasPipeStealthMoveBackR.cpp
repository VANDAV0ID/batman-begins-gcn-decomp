// @match SetupGasPipeStealthMoveBackR__17XItemHandler_Hero
// 0x80105A2C, 60 bytes: XItemHandler_Hero::SetupGasPipeStealthMoveBackR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStealthMoveBackR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStealthMoveBackR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000372);
    m_470 = 248;
}
