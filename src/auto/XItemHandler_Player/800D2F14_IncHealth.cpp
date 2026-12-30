// @match IncHealth__19XItemHandler_Playerl
// 0x800D2F14, 32 bytes: XItemHandler_Player::IncHealth(long)
struct XItemHandler_Player;
struct XItemHandler_Player {
    void IncHealth(long);
    char pad_0[0xB10];
    unsigned long m_B10;
    unsigned long m_B14;
};
void XItemHandler_Player::IncHealth(long a1) {
    unsigned long v1;
    long v2;
    v1 = m_B14;
    v2 = m_B10 + a1;
    m_B10 = v2;
    if (v2 <= (long)v1) {
        return;
    }
    m_B10 = v1;
}
