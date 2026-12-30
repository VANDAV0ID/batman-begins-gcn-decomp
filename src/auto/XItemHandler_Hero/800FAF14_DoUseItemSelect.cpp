// @match DoUseItemSelect__17XItemHandler_Hero
// 0x800FAF14, 56 bytes: XItemHandler_Hero::DoUseItemSelect(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void DoUseItemSelect(void);
};
struct XItemHandler_Player {
    long DoBtnCheck(void);
    void DoContextButtons(unsigned long);
};
void XItemHandler_Hero::DoUseItemSelect(void) {
    ((XItemHandler_Player *)this)->DoContextButtons(((XItemHandler_Player *)this)->DoBtnCheck());
}
