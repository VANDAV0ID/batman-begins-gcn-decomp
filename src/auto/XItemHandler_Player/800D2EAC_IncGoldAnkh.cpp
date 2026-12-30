// @match IncGoldAnkh__19XItemHandler_Players
// 0x800D2EAC, 104 bytes: XItemHandler_Player::IncGoldAnkh(short)
struct XItemHandler_Player;
struct XItemHandler_Player {
    void IncGoldAnkh(short);
    static long GetHealthPerSegment(void);
    char pad_0[0xB14];
    unsigned long m_B14;
};
void XItemHandler_Player::IncGoldAnkh(short a1) {
    long v1;
    long v2;
    m_B14 += a1 * XItemHandler_Player::GetHealthPerSegment();
    v1 = XItemHandler_Player::GetHealthPerSegment();
    if ((long)m_B14 <= (v1 << 3) - v1) {
        return;
    }
    v2 = XItemHandler_Player::GetHealthPerSegment();
    m_B14 = (v2 << 3) - v2;
}
