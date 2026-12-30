// @match GetRightAnalogXY__22XGameController_PlayerR9EXVector2
// 0x800D2FAC, 124 bytes: XGameController_Player::GetRightAnalogXY(EXVector2 &)
struct EXVector2;
struct S_v2;
struct XGameController_Player;
struct EXVector2 {
    float m_0;
    float m_4;
};
struct S_v2 {
    char pad_0[0x41F];
    unsigned char m_41F;
};
struct XGameController_Player {
    void GetRightAnalogXY(EXVector2 &);
    char pad_0[0x8];
    unsigned long m_8;
};
extern "C" unsigned long gpGameWnd;
extern "C" unsigned long lbl_803916E0[];
void XGameController_Player::GetRightAnalogXY(EXVector2 &a1) {
    unsigned long v1;
    S_v2 *v2;
    unsigned char v3;
    unsigned char v4;
    v1 = m_8;
    if (v1 != 0 && (lbl_803916E0[0] & 1024) == 0) {
        v2 = (S_v2 *)gpGameWnd;
        v3 = 0;
        if (v2) {
            v3 = v2->m_41F;
        }
        v4 = 0;
        a1.m_0 = *(float *)(v1 + (v3 << 6) + 136);
        if (v2) {
            v4 = v2->m_41F;
        }
        a1.m_4 = -*(float *)(m_8 + (v4 << 6) + 140);
        return;
    }
    a1.m_0 = 0.0f;
    a1.m_4 = 0.0f;
}
