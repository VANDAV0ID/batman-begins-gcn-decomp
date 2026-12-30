// @match SetupClimbRightSmall__17XItemHandler_Hero
// 0x80106300, 72 bytes: XItemHandler_Hero::SetupClimbRightSmall(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupClimbRightSmall(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupClimbRightSmall(void) {
    if (m_470 == 105) {
        return;
    }
    ((XItemHandler_Player *)this)->SetupAnim(0x900017E);
    m_470 = 105;
}
