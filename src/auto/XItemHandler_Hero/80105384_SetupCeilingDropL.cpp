// @match SetupCeilingDropL__17XItemHandler_Hero
// 0x80105384, 76 bytes: XItemHandler_Hero::SetupCeilingDropL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupCeilingDropL(void);
    void SetupFallNoAnim(void);
    char pad_0[0x5F8];
    unsigned long m_5F8;
    char pad_5FC[0x344];
    unsigned long m_940;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupCeilingDropL(void) {
    m_940 = 0;
    m_5F8 = 16;
    ((XItemHandler_Player *)this)->SetupAnim(0x9000046);
    SetupFallNoAnim();
}
