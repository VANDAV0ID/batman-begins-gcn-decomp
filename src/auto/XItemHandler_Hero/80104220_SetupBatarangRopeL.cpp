// @match SetupBatarangRopeL__17XItemHandler_Hero
// 0x80104220, 68 bytes: XItemHandler_Hero::SetupBatarangRopeL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupBatarangRopeL(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x230];
    unsigned long m_6A4;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupBatarangRopeL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x900037B);
    m_470 = 255;
    m_6A4 = 0;
}
