// @match SetupDepthPtr__19XItemHandler_PlayerfUl
// 0x800C9A7C, 52 bytes: XItemHandler_Player::SetupDepthPtr(float, unsigned long)
struct S_XItemHandler_Player_0;
struct S_v2;
struct S_v2_60;
struct XItemHandler_Player;
struct S_XItemHandler_Player_0 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v2 {
    char pad_0[0x60];
    S_v2_60 *m_60;
};
struct S_v2_60 {
    float m_0;
};
struct XItemHandler_Player {
    void SetupDepthPtr(float, unsigned long);
    S_XItemHandler_Player_0 *m_0;
};
void XItemHandler_Player::SetupDepthPtr(float a1, unsigned long a2) {
    unsigned long v1;
    S_v2 *v2;
    v1 = m_0->m_144;
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)*(unsigned long *)((a2 << 5) + v1 + 304);
    if (v2 == 0) {
        return;
    }
    v2->m_60->m_0 = a1;
}
