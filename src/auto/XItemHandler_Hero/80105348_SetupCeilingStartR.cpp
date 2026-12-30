// @match SetupCeilingStartR__17XItemHandler_Hero
// 0x80105348, 60 bytes: XItemHandler_Hero::SetupCeilingStartR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupCeilingStartR(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupCeilingStartR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x900004E);
    m_470 = 58;
}
