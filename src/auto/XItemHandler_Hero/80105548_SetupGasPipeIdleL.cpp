// @match SetupGasPipeIdleL__17XItemHandler_Hero
// 0x80105548, 60 bytes: XItemHandler_Hero::SetupGasPipeIdleL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeIdleL(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeIdleL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000282);
    m_470 = 200;
}
