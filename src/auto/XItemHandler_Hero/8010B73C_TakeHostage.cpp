// @match TakeHostage__17XItemHandler_HeroUl
// 0x8010B73C, 32 bytes: XItemHandler_Hero::TakeHostage(unsigned long)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void TakeHostage(unsigned long);
    void SetupHostage(unsigned long);
};
void XItemHandler_Hero::TakeHostage(unsigned long a1) {
    SetupHostage(a1);
}
