// @match PlrRot__19XItemHandler_Player
// 0x8010B530, 48 bytes: XItemHandler_Player::PlrRot(void)
struct EXVector;
struct S_res;
struct S_v1;
struct S_v2;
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
    char pad_0[0xE0];
    float m_E0;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Player {
    EXVector PlrRot(void);
    unsigned long m_0;
};
EXVector XItemHandler_Player::PlrRot(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_0;
    v2 = (S_v2 *)((char *)v1 + 224);
    return EXVector(v1->m_E0, v2->m_4, v2->m_8, v2->m_C);
}
