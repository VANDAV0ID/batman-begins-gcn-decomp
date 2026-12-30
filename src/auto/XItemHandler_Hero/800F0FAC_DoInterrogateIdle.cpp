// @match DoInterrogateIdle__17XItemHandler_Hero
// 0x800F0FAC, 72 bytes: XItemHandler_Hero::DoInterrogateIdle(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoInterrogateIdle(void);
    void SetInterrogatePos(void);
    void RepositionEnemy(void);
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoInterrogateIdle(void) {
    SetInterrogatePos();
    RepositionEnemy();
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
