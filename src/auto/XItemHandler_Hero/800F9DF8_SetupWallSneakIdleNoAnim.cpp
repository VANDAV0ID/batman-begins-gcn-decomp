// @match SetupWallSneakIdleNoAnim__17XItemHandler_Hero
// 0x800F9DF8, 12 bytes: XItemHandler_Hero::SetupWallSneakIdleNoAnim(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void SetupWallSneakIdleNoAnim(void);
    char pad_0[0x470];
    unsigned long m_470;
};
void XItemHandler_Hero::SetupWallSneakIdleNoAnim(void) {
    m_470 = 121;
}
