// @match SetupCombatIdleAnim__17XItemHandler_Hero
// 0x80102084, 60 bytes: XItemHandler_Hero::SetupCombatIdleAnim(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupCombatIdleAnim(void);
    char pad_0[0xB18];
    unsigned long m_B18;
    char pad_B1C[0x698];
    float m_11B4;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupCombatIdleAnim(void) {
    m_B18 = 1;
    m_11B4 = 0.0f;
    ((XItemHandler_Player *)this)->SetupAnim(0x90001FB);
}
