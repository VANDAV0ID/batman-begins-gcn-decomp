// @match SetupInterrogatePipeAnswerToIdle__17XItemHandler_Hero
// 0x80103C00, 72 bytes: XItemHandler_Hero::SetupInterrogatePipeAnswerToIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupInterrogatePipeAnswerToIdle(void);
    void SetupEnemyAnim(unsigned short);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupInterrogatePipeAnswerToIdle(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000483);
    SetupEnemyAnim(281);
    m_470 = 237;
}
