// @match SetupCeilingStopR__17XItemHandler_Hero
// 0x801052D0, 60 bytes: XItemHandler_Hero::SetupCeilingStopR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupCeilingStopR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupCeilingStopR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000050);
    m_470 = 56;
}
