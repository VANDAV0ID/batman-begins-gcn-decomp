// @match SetupClimbDownSmall__17XItemHandler_Hero
// 0x8010627C, 72 bytes: XItemHandler_Hero::SetupClimbDownSmall(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupClimbDownSmall(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupClimbDownSmall(void) {
    if (m_470 == 108) {
        return;
    }
    ((XItemHandler_Player *)this)->SetupAnim(0x900017C);
    m_470 = 108;
}
