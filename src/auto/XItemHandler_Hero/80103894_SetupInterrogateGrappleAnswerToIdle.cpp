// @match SetupInterrogateGrappleAnswerToIdle__17XItemHandler_Hero
// 0x80103894, 72 bytes: XItemHandler_Hero::SetupInterrogateGrappleAnswerToIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupInterrogateGrappleAnswerToIdle(void);
    void SetupEnemyAnim(unsigned short);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupInterrogateGrappleAnswerToIdle(void) {
    ((XItemHandler_Player *)this)->SetupAnim(0x9000328);
    SetupEnemyAnim(281);
    m_470 = 233;
}
