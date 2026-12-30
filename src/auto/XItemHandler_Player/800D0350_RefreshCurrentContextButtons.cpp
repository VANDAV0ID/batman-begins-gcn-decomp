// @match RefreshCurrentContextButtons__19XItemHandler_Player
// 0x800D0350, 56 bytes: XItemHandler_Player::RefreshCurrentContextButtons(void)
struct XItemHandler_Player;
struct XItemHandler_Player {
    void RefreshCurrentContextButtons(void);
    void ForceContextButtons(unsigned long);
    char pad_0[0x408];
    unsigned long m_408;
    char pad_40C[0x4C0];
    unsigned long m_8CC;
};
void XItemHandler_Player::RefreshCurrentContextButtons(void) {
    unsigned long v1;
    v1 = m_8CC;
    ForceContextButtons(m_408);
    m_8CC = v1;
}
