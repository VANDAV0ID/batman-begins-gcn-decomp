// @match SetupRopeStopR__17XItemHandler_Hero
// 0x80108BEC, 60 bytes: XItemHandler_Hero::SetupRopeStopR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupRopeStopR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupRopeStopR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x900006C);
    m_470 = 65;
}
