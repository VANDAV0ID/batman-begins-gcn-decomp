// @match MatOffset7__19XItemHandler_Player
// 0x8010B624, 176 bytes: XItemHandler_Player::MatOffset7(void)
struct EXVector;
struct S_res;
struct S_v1;
struct S_v2;
struct XItemHandler_Player;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    EXVector(const EXVector &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; }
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
    char pad_0[0xF0];
    float m_F0;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Player {
    EXVector MatOffset7(void);
    unsigned long m_0;
};
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline EXVec VMulV0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 * b.m_0, a.m_4 * b.m_4, a.m_8 * b.m_8, a.m_C * b.m_C); return r; }
inline EXVector VMulV(const EXVector &a, const EXVector &b) { EXVec r = VMulV0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
EXVector XItemHandler_Player::MatOffset7(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    EXVector l8(0.0f, 1.04f, 0.0f, 0.0f);
    return VMulV(l8, *(EXVector *)((char *)v1 + 240));
}
