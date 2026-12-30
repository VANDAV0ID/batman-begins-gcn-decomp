// @match ReactToGas__19XItemHandler_Player
// 0x800CDA04, 36 bytes: XItemHandler_Player::ReactToGas(void)
struct S_XItemHandler_Player_0;
struct XItemHandler_Player;
struct S_XItemHandler_Player_0 {
    char pad_0[0x180];
    unsigned long m_180;
};
struct XItemHandler_Player {
    long ReactToGas(void);
    S_XItemHandler_Player_0 *m_0;
};
long XItemHandler_Player::ReactToGas(void) {
    if (m_0->m_180 == 0x9000218) {
        return 0;
    }
    return 1;
}
