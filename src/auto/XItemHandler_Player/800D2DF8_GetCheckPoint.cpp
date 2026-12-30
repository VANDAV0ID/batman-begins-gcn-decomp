// @match GetCheckPoint__19XItemHandler_Player
// 0x800D2DF8, 44 bytes: XItemHandler_Player::GetCheckPoint(void)
struct EXVector;
struct S_res;
struct S_v1;
struct XItemHandler_Player;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Player {
    EXVector GetCheckPoint(void);
    char pad_0[0x890];
    float m_890;
};
EXVector XItemHandler_Player::GetCheckPoint(void) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 2192);
    return EXVector(m_890, v1->m_4, v1->m_8, v1->m_C);
}
