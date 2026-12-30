// @match SetupJumpPunch__17XItemHandler_Hero
// 0x80102AE4, 100 bytes: XItemHandler_Hero::SetupJumpPunch(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD4];
    float m_D4;
};
struct XItemHandler_Hero {
    void SetupJumpPunch(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x4E0];
    float m_954;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
};
void XItemHandler_Hero::SetupJumpPunch(void) {
    float v1;
    ((XItemHandler_Player *)this)->SetupAnim(0x9000562);
    m_470 = 275;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510001);
    v1 = m_0->m_D4;
    if (!(m_954 < v1)) {
        return;
    }
    m_954 = v1;
}
