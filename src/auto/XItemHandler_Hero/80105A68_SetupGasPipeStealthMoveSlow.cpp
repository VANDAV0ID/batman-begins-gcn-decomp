// @match SetupGasPipeStealthMoveSlow__17XItemHandler_Hero
// 0x80105A68, 60 bytes: XItemHandler_Hero::SetupGasPipeStealthMoveSlow(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStealthMoveSlow(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStealthMoveSlow(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000377);
    m_470 = 249;
}
