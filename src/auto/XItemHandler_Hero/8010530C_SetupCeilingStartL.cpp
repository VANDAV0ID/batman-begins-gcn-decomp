// @match SetupCeilingStartL__17XItemHandler_Hero
// 0x8010530C, 60 bytes: XItemHandler_Hero::SetupCeilingStartL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupCeilingStartL(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupCeilingStartL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x900004D);
    m_470 = 57;
}
