// @match SetupBatarangGasPipeR__17XItemHandler_Hero
// 0x801041DC, 68 bytes: XItemHandler_Hero::SetupBatarangGasPipeR(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupBatarangGasPipeR(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x230];
    unsigned long m_6A4;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupBatarangGasPipeR(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x900037E);
    m_470 = 254;
    m_6A4 = 0;
}
