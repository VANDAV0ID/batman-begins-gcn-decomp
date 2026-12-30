// @match ActivePlayer__19XItemHandler_Player
// 0x8010B524, 12 bytes: XItemHandler_Player::ActivePlayer(void)
struct XItemHandler_Player;
struct XItemHandler_Player {
    signed char ActivePlayer(void);
    char pad_0[0x83C];
    signed char m_83C;
};
signed char XItemHandler_Player::ActivePlayer(void) {
    return m_83C;
}
