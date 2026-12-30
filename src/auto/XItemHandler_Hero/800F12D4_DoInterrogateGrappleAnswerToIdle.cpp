// @match DoInterrogateGrappleAnswerToIdle__17XItemHandler_Hero
// 0x800F12D4, 72 bytes: XItemHandler_Hero::DoInterrogateGrappleAnswerToIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoInterrogateGrappleAnswerToIdle(void);
    void SetupGrapplePos(void);
    void RepositionEnemyGrapple(void);
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoInterrogateGrappleAnswerToIdle(void) {
    SetupGrapplePos();
    RepositionEnemyGrapple();
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
