// @match SetupGasPipeStealthMoveL__17XItemHandler_Hero
// 0x80105900, 60 bytes: XItemHandler_Hero::SetupGasPipeStealthMoveL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStealthMoveL(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStealthMoveL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000375);
    m_470 = 243;
}
