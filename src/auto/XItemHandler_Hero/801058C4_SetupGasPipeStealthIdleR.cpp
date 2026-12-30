// @match SetupGasPipeStealthIdleR__17XItemHandler_Hero
// 0x801058C4, 60 bytes: XItemHandler_Hero::SetupGasPipeStealthIdleR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStealthIdleR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStealthIdleR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000370);
    m_470 = 242;
}
