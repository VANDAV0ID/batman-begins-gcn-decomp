// @match SetPlrRotZ__19XItemHandler_Playerf
// 0x8010B610, 20 bytes: XItemHandler_Player::SetPlrRotZ(float)
struct S_v1;
struct XItemHandler_Player;
struct S_v1 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x65];
    float m_E8;
};
struct XItemHandler_Player {
    void SetPlrRotZ(float);
    unsigned long m_0;
};
void XItemHandler_Player::SetPlrRotZ(float a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    v1->m_E8 = a1;
    v1->m_82 = 0;
}
