// @match DoInterrogateGrappleIdle__17XItemHandler_Hero
// 0x800F1164, 72 bytes: XItemHandler_Hero::DoInterrogateGrappleIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoInterrogateGrappleIdle(void);
    void SetupGrapplePos(void);
    void RepositionEnemyGrapple(void);
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoInterrogateGrappleIdle(void) {
    SetupGrapplePos();
    RepositionEnemyGrapple();
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
