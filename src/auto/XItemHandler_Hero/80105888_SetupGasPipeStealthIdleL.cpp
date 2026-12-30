// @match SetupGasPipeStealthIdleL__17XItemHandler_Hero
// 0x80105888, 60 bytes: XItemHandler_Hero::SetupGasPipeStealthIdleL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStealthIdleL(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStealthIdleL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x900036F);
    m_470 = 241;
}
