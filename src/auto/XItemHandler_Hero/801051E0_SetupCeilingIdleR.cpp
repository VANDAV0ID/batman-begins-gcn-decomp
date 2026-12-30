// @match SetupCeilingIdleR__17XItemHandler_Hero
// 0x801051E0, 60 bytes: XItemHandler_Hero::SetupCeilingIdleR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupCeilingIdleR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupCeilingIdleR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x900004A);
    m_470 = 52;
}
