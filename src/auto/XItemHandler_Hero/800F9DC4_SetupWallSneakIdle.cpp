// @match SetupWallSneakIdle__17XItemHandler_HeroUl
// 0x800F9DC4, 52 bytes: XItemHandler_Hero::SetupWallSneakIdle(unsigned long)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    static void SetupWallSneakIdle(unsigned long);
    void SetupWallSneakIdleNoAnim(void);
};
struct XItemHandler_Player {
    static void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupWallSneakIdle(unsigned long a1) {
    XItemHandler_Player::SetupAnim(a1);
    ((XItemHandler_Hero *)a1)->SetupWallSneakIdleNoAnim();
}
