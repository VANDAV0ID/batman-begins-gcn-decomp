// @match SetupBatarangRopeR__17XItemHandler_Hero
// 0x80104264, 68 bytes: XItemHandler_Hero::SetupBatarangRopeR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupBatarangRopeR(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x230];
    unsigned long m_6A4;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupBatarangRopeR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x900037C);
    m_470 = 256;
    m_6A4 = 0;
}
