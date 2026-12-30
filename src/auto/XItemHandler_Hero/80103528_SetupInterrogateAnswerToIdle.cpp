// @match SetupInterrogateAnswerToIdle__17XItemHandler_Hero
// 0x80103528, 72 bytes: XItemHandler_Hero::SetupInterrogateAnswerToIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupInterrogateAnswerToIdle(void);
    void SetupEnemyAnim(unsigned short);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupInterrogateAnswerToIdle(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x90002EC);
    SetupEnemyAnim(271);
    m_470 = 229;
}
