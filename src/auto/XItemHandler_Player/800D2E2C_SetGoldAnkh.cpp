// @match SetGoldAnkh__19XItemHandler_Players
// 0x800D2E2C, 72 bytes: XItemHandler_Player::SetGoldAnkh(short)
struct XItemHandler_Player;
struct XItemHandler_Player {
    void SetGoldAnkh(short);
    static long GetHealthPerSegment(void);
    char pad_0[0xB10];
    unsigned long m_B10;
    unsigned long m_B14;
};
void XItemHandler_Player::SetGoldAnkh(short a1) {
    long v1;
    v1 = XItemHandler_Player::GetHealthPerSegment() * a1;
    m_B14 = v1;
    if ((long)m_B10 <= v1) {
        return;
    }
    m_B10 = v1;
}
