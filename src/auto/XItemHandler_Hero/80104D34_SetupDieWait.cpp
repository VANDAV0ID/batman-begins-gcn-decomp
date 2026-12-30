// @match SetupDieWait__17XItemHandler_Hero
// 0x80104D34, 24 bytes: XItemHandler_Hero::SetupDieWait(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void SetupDieWait(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x6B8];
    float m_B2C;
};
void XItemHandler_Hero::SetupDieWait(void) {
    m_470 = 139;
    m_B2C = 0.0f;
}
