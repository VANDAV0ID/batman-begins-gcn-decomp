// @match SetupGasPipeStealthMoveBackL__17XItemHandler_Hero
// 0x801059F0, 60 bytes: XItemHandler_Hero::SetupGasPipeStealthMoveBackL(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupGasPipeStealthMoveBackL(void);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupGasPipeStealthMoveBackL(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000371);
    m_470 = 247;
}
