// @match SetupCombatIdleNoAnim__17XItemHandler_Hero
// 0x801020C0, 12 bytes: XItemHandler_Hero::SetupCombatIdleNoAnim(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void SetupCombatIdleNoAnim(void);
    char pad_0[0x470];
    unsigned long m_470;
};
void XItemHandler_Hero::SetupCombatIdleNoAnim(void) {
    m_470 = 191;
}
