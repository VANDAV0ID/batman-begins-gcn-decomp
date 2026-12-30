// @match SetupInterrogateGrappleIdle__17XItemHandler_Hero
// 0x8010383C, 88 bytes: XItemHandler_Hero::SetupInterrogateGrappleIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupInterrogateGrappleIdle(void);
    void SetupEnemyAnim(unsigned short);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupInterrogateGrappleIdle(void) {
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510023);
    ((XItemHandler_Player *)this)->SetupAnim(0x9000324);
    m_470 = 230;
    SetupEnemyAnim(276);
}
