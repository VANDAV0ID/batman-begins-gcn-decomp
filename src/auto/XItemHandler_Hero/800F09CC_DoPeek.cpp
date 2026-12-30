// @match DoPeek__17XItemHandler_Hero
// 0x800F09CC, 56 bytes: XItemHandler_Hero::DoPeek(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoPeek(void);
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoPeek(void) {
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
