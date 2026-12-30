// @match SetupCombatLand__17XItemHandler_Hero
// 0x801029AC, 124 bytes: XItemHandler_Hero::SetupCombatLand(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct XItemHandler_Hero {
    void SetupCombatLand(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupCombatLand(void) {
    unsigned long v1;
    v1 = m_0->m_180;
    if (v1 == 0x900053C || v1 == 0x900053E) {
        ((XItemHandler_Player *)this)->SetupAnim(0x9000540);
    } else {
        ((XItemHandler_Player *)this)->SetupAnim(0x9000541);
    }
    m_470 = 272;
}
