// @match SetupRopeMoveR__17XItemHandler_Hero
// 0x80108B74, 60 bytes: XItemHandler_Hero::SetupRopeMoveR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupRopeMoveR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupRopeMoveR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000067);
    m_470 = 66;
}
