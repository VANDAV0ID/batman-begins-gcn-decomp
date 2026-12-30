// @match SetupDrop__17XItemHandler_HeroUl
// 0x80101474, 52 bytes: XItemHandler_Hero::SetupDrop(unsigned long)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    static void SetupDrop(unsigned long);
    void SetupDropNoAnim(void);
};
struct XItemHandler_Player {
    static void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupDrop(unsigned long a1) {
    XItemHandler_Player::SetupAnim(a1);
    ((XItemHandler_Hero *)a1)->SetupDropNoAnim();
}
