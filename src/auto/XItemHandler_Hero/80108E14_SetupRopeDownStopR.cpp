// @match SetupRopeDownStopR__17XItemHandler_Hero
// 0x80108E14, 60 bytes: XItemHandler_Hero::SetupRopeDownStopR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupRopeDownStopR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupRopeDownStopR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000404);
    m_470 = 65;
}
