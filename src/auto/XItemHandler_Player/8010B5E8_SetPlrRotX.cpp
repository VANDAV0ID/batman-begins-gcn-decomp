// @match SetPlrRotX__19XItemHandler_Playerf
// 0x8010B5E8, 20 bytes: XItemHandler_Player::SetPlrRotX(float)
struct S_v1;
struct XItemHandler_Player;
struct S_v1 {
    char pad_0[0x82];
    unsigned char m_82;
    char pad_83[0x5D];
    float m_E0;
};
struct XItemHandler_Player {
    void SetPlrRotX(float);
    unsigned long m_0;
};
void XItemHandler_Player::SetPlrRotX(float a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    v1->m_E0 = a1;
    v1->m_82 = 0;
}
