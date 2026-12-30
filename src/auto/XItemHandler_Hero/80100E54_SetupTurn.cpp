// @match SetupTurn__17XItemHandler_Hero
// 0x80100E54, 144 bytes: XItemHandler_Hero::SetupTurn(void)
struct S_XItemHandler_Hero_0;
struct S_l12;
struct S_l8;
struct S_v1;
struct XItemHandler_Hero;
template <class T> inline const T &Min(const T &a, const T &b) { if (a <= b) return a; return b; }
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_l12 {
    float m_0;
    char pad_4[0x4];
};
struct S_l8 {
    float m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned short m_4;
};
struct XItemHandler_Hero {
    void SetupTurn(void);
    void SetupTurnAnim(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x28];
    float m_49C;
};
void XItemHandler_Hero::SetupTurn(void) {
    S_l8 l8;
    S_l12 l12;
    S_v1 *v1;
    if (m_470 == 135) {
        return;
    }
    v1 = (S_v1 *)m_0->m_150;
    v1->m_4 &= 64765;
    m_49C = Min<float>(m_49C * 0.75f, 0.75f);
    SetupTurnAnim();
    m_470 = 135;
}
