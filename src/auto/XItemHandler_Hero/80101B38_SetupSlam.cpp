// @match SetupSlam__17XItemHandler_Hero
// 0x80101B38, 140 bytes: XItemHandler_Hero::SetupSlam(void)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct XItemHandler_Hero {
    void SetupSlam(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x4CC];
    unsigned long m_940;
    char pad_944[0x8A4];
    float m_11E8;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
};
void XItemHandler_Hero::SetupSlam(void) {
    m_940 = 0;
    m_11E8 = 0.75f;
    if (m_0->m_180 == 0x9000203) {
        ((XItemHandler_Player *)this)->SetupAnim(0x900022E);
    } else {
        ((XItemHandler_Player *)this)->SetupAnim(0x900022F);
    }
    m_470 = 46;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510001);
}
