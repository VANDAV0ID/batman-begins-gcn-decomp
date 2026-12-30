// @match SetupRopeRestartR__17XItemHandler_Hero
// 0x80108AFC, 60 bytes: XItemHandler_Hero::SetupRopeRestartR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupRopeRestartR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupRopeRestartR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000069);
    m_470 = 63;
}
