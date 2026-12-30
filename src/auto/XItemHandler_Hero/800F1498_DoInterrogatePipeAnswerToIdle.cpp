// @match DoInterrogatePipeAnswerToIdle__17XItemHandler_Hero
// 0x800F1498, 76 bytes: XItemHandler_Hero::DoInterrogatePipeAnswerToIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoInterrogatePipeAnswerToIdle(void);
    void DoGasPipe(signed char);
    void RepositionEnemyGrapple(void);
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoInterrogatePipeAnswerToIdle(void) {
    DoGasPipe(1);
    RepositionEnemyGrapple();
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
