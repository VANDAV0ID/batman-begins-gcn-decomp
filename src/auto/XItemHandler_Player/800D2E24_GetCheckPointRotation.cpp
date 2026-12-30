// @match GetCheckPointRotation__19XItemHandler_Player
// 0x800D2E24, 8 bytes: XItemHandler_Player::GetCheckPointRotation(void)
struct XItemHandler_Player;
struct XItemHandler_Player {
    float GetCheckPointRotation(void);
    char pad_0[0x8A0];
    float m_8A0;
};
float XItemHandler_Player::GetCheckPointRotation(void) {
    return m_8A0;
}
