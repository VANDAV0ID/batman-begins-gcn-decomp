// @match PlrRotX__19XItemHandler_Player
// 0x8010B5C4, 12 bytes: XItemHandler_Player::PlrRotX(void)
struct S_XItemHandler_Player_0;
struct XItemHandler_Player;
struct S_XItemHandler_Player_0 {
    char pad_0[0xE0];
    float m_E0;
};
struct XItemHandler_Player {
    float PlrRotX(void);
    S_XItemHandler_Player_0 *m_0;
};
float XItemHandler_Player::PlrRotX(void) {
    return m_0->m_E0;
}
