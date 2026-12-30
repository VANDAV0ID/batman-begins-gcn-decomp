// @match DoInterrogatePipeIdle__17XItemHandler_Hero
// 0x800F131C, 76 bytes: XItemHandler_Hero::DoInterrogatePipeIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoInterrogatePipeIdle(void);
    void DoGasPipe(signed char);
    void RepositionEnemyGrapple(void);
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoInterrogatePipeIdle(void) {
    DoGasPipe(1);
    RepositionEnemyGrapple();
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
