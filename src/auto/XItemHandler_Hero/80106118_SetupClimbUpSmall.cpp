// @match SetupClimbUpSmall__17XItemHandler_Hero
// 0x80106118, 72 bytes: XItemHandler_Hero::SetupClimbUpSmall(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupClimbUpSmall(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupClimbUpSmall(void) {
    if (m_470 == 107) {
        return;
    }
    ((XItemHandler_Player *)this)->SetupAnim(0x900017D);
    m_470 = 107;
}
