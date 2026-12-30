// @match SetupBlock__17XItemHandler_HeroUl
// 0x80102D9C, 80 bytes: XItemHandler_Hero::SetupBlock(unsigned long)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupBlock(unsigned long);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x2C];
    float m_4A0;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    void SetupAnim(unsigned long, float);
};
void XItemHandler_Hero::SetupBlock(unsigned long a1) {
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510025);
    ((XItemHandler_Player *)this)->SetupAnim(a1, m_4A0);
    m_470 = 198;
}
