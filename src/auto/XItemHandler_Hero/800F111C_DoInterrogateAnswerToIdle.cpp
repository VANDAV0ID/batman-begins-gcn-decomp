// @match DoInterrogateAnswerToIdle__17XItemHandler_Hero
// 0x800F111C, 72 bytes: XItemHandler_Hero::DoInterrogateAnswerToIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoInterrogateAnswerToIdle(void);
    void SetInterrogatePos(void);
    void RepositionEnemy(void);
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoInterrogateAnswerToIdle(void) {
    SetInterrogatePos();
    RepositionEnemy();
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
