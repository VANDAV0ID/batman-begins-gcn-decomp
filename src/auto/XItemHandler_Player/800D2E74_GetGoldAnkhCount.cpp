// @match GetGoldAnkhCount__19XItemHandler_Player
// 0x800D2E74, 56 bytes: XItemHandler_Player::GetGoldAnkhCount(void)
struct XItemHandler_Player;
struct XItemHandler_Player {
    short GetGoldAnkhCount(void);
    static long GetHealthPerSegment(void);
    char pad_0[0xB14];
    unsigned long m_B14;
};
short XItemHandler_Player::GetGoldAnkhCount(void) {
    return (short)((long)m_B14 / XItemHandler_Player::GetHealthPerSegment());
}
