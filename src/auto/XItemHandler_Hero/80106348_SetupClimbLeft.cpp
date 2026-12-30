// @match SetupClimbLeft__17XItemHandler_Hero
// 0x80106348, 60 bytes: XItemHandler_Hero::SetupClimbLeft(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupClimbLeft(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupClimbLeft(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x90000EB);
    m_470 = 102;
}
