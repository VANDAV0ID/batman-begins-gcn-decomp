// @match SetupGasPipeDropL__17XItemHandler_Hero
// 0x801057F0, 76 bytes: XItemHandler_Hero::SetupGasPipeDropL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeDropL(void);
    void SetupFallNoAnim(void);
    char pad_0[0x5F8];
    unsigned long m_5F8;
    char pad_5FC[0x344];
    unsigned long m_940;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeDropL(void) {
    m_940 = 0;
    m_5F8 = 16;
    ((XItemHandler_Player *)this)->SetupAnim(0x900027F);
    SetupFallNoAnim();
}
