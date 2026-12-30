// @match SetupClimbRight__17XItemHandler_Hero
// 0x801062C4, 60 bytes: XItemHandler_Hero::SetupClimbRight(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupClimbRight(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupClimbRight(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x90000EC);
    m_470 = 103;
}
