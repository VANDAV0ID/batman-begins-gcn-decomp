// @match SetupGasPipeStealthDropR__17XItemHandler_Hero
// 0x80105B2C, 76 bytes: XItemHandler_Hero::SetupGasPipeStealthDropR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStealthDropR(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x184];
    unsigned long m_5F8;
    char pad_5FC[0x344];
    unsigned long m_940;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStealthDropR(void) {
    m_940 = 0;
    m_5F8 = 16;
    ((XItemHandler_Player *)this)->SetupAnim(0x900036D);
    m_470 = 251;
}
