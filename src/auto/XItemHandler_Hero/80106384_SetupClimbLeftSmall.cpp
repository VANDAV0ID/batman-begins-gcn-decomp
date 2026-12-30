// @match SetupClimbLeftSmall__17XItemHandler_Hero
// 0x80106384, 72 bytes: XItemHandler_Hero::SetupClimbLeftSmall(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupClimbLeftSmall(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupClimbLeftSmall(void) {
    if (m_470 == 106) {
        return;
    }
    ((XItemHandler_Player *)this)->SetupAnim(0x900017F);
    m_470 = 106;
}
