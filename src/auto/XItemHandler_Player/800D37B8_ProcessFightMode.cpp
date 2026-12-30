// @match ProcessFightMode__19XItemHandler_Player
// 0x800D37B8, 52 bytes: XItemHandler_Player::ProcessFightMode(void)
struct XItemHandler_Player;
struct XItemHandler_Player {
    void ProcessFightMode(void);
    char pad_0[0x884];
    unsigned long m_884;
    unsigned long m_888;
    char pad_88C[0x28C];
    unsigned long m_B18;
};
void XItemHandler_Player::ProcessFightMode(void) {
    unsigned long v1;
    m_888 = 0;
    if (m_B18 == 8192) {
        m_884 = 0;
        return;
    }
    v1 = m_884;
    if (v1 == 0) {
        return;
    }
    m_884 = v1 + -1;
}
