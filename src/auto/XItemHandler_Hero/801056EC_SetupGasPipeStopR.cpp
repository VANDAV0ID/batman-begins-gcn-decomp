// @match SetupGasPipeStopR__17XItemHandler_Hero
// 0x801056EC, 60 bytes: XItemHandler_Hero::SetupGasPipeStopR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStopR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStopR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000289);
    m_470 = 205;
}
