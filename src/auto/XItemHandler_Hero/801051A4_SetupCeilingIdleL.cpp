// @match SetupCeilingIdleL__17XItemHandler_Hero
// 0x801051A4, 60 bytes: XItemHandler_Hero::SetupCeilingIdleL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupCeilingIdleL(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupCeilingIdleL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000049);
    m_470 = 51;
}
