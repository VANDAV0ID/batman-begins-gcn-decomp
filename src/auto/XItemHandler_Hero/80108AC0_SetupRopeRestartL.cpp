// @match SetupRopeRestartL__17XItemHandler_Hero
// 0x80108AC0, 60 bytes: XItemHandler_Hero::SetupRopeRestartL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupRopeRestartL(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupRopeRestartL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000068);
    m_470 = 66;
}
