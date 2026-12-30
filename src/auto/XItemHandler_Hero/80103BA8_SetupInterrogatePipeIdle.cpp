// @match SetupInterrogatePipeIdle__17XItemHandler_Hero
// 0x80103BA8, 88 bytes: XItemHandler_Hero::SetupInterrogatePipeIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupInterrogatePipeIdle(void);
    void SetupEnemyAnim(unsigned short);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupInterrogatePipeIdle(void) {
    ((XItemHandler_Player *)this)->ForceContextButtons(0x4651002A);
    ((XItemHandler_Player *)this)->SetupAnim(0x900047E);
    m_470 = 234;
    SetupEnemyAnim(276);
}
