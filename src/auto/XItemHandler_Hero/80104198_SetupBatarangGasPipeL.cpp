// @match SetupBatarangGasPipeL__17XItemHandler_Hero
// 0x80104198, 68 bytes: XItemHandler_Hero::SetupBatarangGasPipeL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupBatarangGasPipeL(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x230];
    unsigned long m_6A4;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupBatarangGasPipeL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x900037D);
    m_470 = 253;
    m_6A4 = 0;
}
