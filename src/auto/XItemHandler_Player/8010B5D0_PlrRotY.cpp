// @match PlrRotY__19XItemHandler_Player
// 0x8010B5D0, 12 bytes: XItemHandler_Player::PlrRotY(void)
struct S_XItemHandler_Player_0;
struct XItemHandler_Player;
struct S_XItemHandler_Player_0 {
    char pad_0[0xE4];
    float m_E4;
};
struct XItemHandler_Player {
    float PlrRotY(void);
    S_XItemHandler_Player_0 *m_0;
};
float XItemHandler_Player::PlrRotY(void) {
    return m_0->m_E4;
}
