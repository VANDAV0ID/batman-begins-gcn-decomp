// @match HighHand__19XItemHandler_Player
// 0x8010B6D4, 32 bytes: XItemHandler_Player::HighHand(void)
struct XItemHandler_Player;
struct XItemHandler_Player {
    XItemHandler_Player *HighHand(void);
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
XItemHandler_Player *XItemHandler_Player::HighHand(void) {
    m_0 = 0.0f;
    m_4 = 0.0f;
    m_8 = 0.0f;
    m_C = 0.0f;
    return this;
}
