// @match SetupRopeDownStopL__17XItemHandler_Hero
// 0x80108DD8, 60 bytes: XItemHandler_Hero::SetupRopeDownStopL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupRopeDownStopL(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupRopeDownStopL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000403);
    m_470 = 62;
}
