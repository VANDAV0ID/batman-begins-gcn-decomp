// @match SetHealth__19XItemHandler_Playerl
// 0x800D2F34, 24 bytes: XItemHandler_Player::SetHealth(long)
struct XItemHandler_Player;
struct XItemHandler_Player {
    void SetHealth(long);
    char pad_0[0xB10];
    unsigned long m_B10;
    unsigned long m_B14;
};
void XItemHandler_Player::SetHealth(long a1) {
    unsigned long v1;
    v1 = m_B14;
    m_B10 = a1;
    if (a1 <= (long)v1) {
        return;
    }
    m_B10 = v1;
}
