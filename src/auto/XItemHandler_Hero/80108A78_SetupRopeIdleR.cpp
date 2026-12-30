// @match SetupRopeIdleR__17XItemHandler_Hero
// 0x80108A78, 72 bytes: XItemHandler_Hero::SetupRopeIdleR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupRopeIdleR(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x28];
    float m_49C;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupRopeIdleR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000063);
    m_470 = 65;
    m_49C = 0.0f;
}
