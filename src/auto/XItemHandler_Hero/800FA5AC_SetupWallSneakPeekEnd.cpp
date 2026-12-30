// @match SetupWallSneakPeekEnd__17XItemHandler_Hero
// 0x800FA5AC, 112 bytes: XItemHandler_Hero::SetupWallSneakPeekEnd(void)
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemHandler_Hero {
    void SetupWallSneakPeekEnd(void);
    void SetupWallSneakIdleNoAnim(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x458];
    unsigned long m_8CC;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void UpdateContextButtons(void);
};
void XItemHandler_Hero::SetupWallSneakPeekEnd(void) {
    if (m_470 == 127) {
        ((XItemHandler_Player *)this)->SetupAnim(0x9000115);
    } else {
        ((XItemHandler_Player *)this)->SetupAnim(0x9000114);
    }
    SetupWallSneakIdleNoAnim();
    m_8CC = 0x46510022;
    ((XItemHandler_Player *)this)->UpdateContextButtons();
}
