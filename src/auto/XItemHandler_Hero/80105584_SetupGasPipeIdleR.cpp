// @match SetupGasPipeIdleR__17XItemHandler_Hero
// 0x80105584, 60 bytes: XItemHandler_Hero::SetupGasPipeIdleR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeIdleR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeIdleR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000283);
    m_470 = 201;
}
