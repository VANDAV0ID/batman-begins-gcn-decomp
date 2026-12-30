// @match CheckFall__19XItemHandler_Player
// 0x800DB804, 64 bytes: XItemHandler_Player::CheckFall(void)
struct S_XItemHandler_Player_0;
struct S_v1;
struct XItemHandler_Player;
struct S_XItemHandler_Player_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v1 {
    char pad_0[0x6];
    unsigned short m_6;
    char pad_8[0xA0];
    float m_A8;
    char pad_AC[0x14];
    unsigned short m_C0;
};
struct XItemHandler_Player {
    long CheckFall(void);
    S_XItemHandler_Player_0 *m_0;
};
long XItemHandler_Player::CheckFall(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0->m_150;
    if (((v1->m_6 & 1) == 0 && (v1->m_C0 & 1) == 0) && v1->m_A8 < -8.0f) {
        return 1;
    }
    return 0;
}
