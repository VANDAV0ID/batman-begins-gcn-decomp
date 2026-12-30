// @match SetupCeilingMoveL__17XItemHandler_Hero
// 0x8010521C, 60 bytes: XItemHandler_Hero::SetupCeilingMoveL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupCeilingMoveL(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupCeilingMoveL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x900004B);
    m_470 = 53;
}
