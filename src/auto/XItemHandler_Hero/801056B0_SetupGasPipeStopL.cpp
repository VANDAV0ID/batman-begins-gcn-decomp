// @match SetupGasPipeStopL__17XItemHandler_Hero
// 0x801056B0, 60 bytes: XItemHandler_Hero::SetupGasPipeStopL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStopL(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStopL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000288);
    m_470 = 204;
}
