// @match SetupInterrogateIdle__17XItemHandler_Hero
// 0x801034D0, 88 bytes: XItemHandler_Hero::SetupInterrogateIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupInterrogateIdle(void);
    void SetupEnemyAnim(unsigned short);
    char pad_0[0x470];
    unsigned long m_470;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupInterrogateIdle(void) {
    ((XItemHandler_Player *)this)->ForceContextButtons(0x4651001E);
    ((XItemHandler_Player *)this)->SetupAnim(0x90002EA);
    m_470 = 226;
    SetupEnemyAnim(266);
}
