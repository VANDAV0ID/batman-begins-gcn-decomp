// @match SetupAirAttack__17XItemHandler_Hero
// 0x80101A8C, 172 bytes: XItemHandler_Hero::SetupAirAttack(void)
struct S_XItemHandler_Hero_0;
struct S_v1;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct XItemPhysics;
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD4];
    float m_D4;
    char pad_D8[0x78];
    XItemPhysics *m_150;
};
struct S_v1 {
    char pad_0[0x4];
    short m_4;
};
struct XItemHandler_Hero {
    void SetupAirAttack(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x184];
    unsigned long m_5F8;
    char pad_5FC[0x344];
    unsigned long m_940;
    char pad_944[0x10];
    float m_954;
    char pad_958[0x10C];
    float m_A64;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
};
struct XItemPhysics {
    void SetThrustToAttainHeight(float);
};
void XItemHandler_Hero::SetupAirAttack(void) {
    S_v1 *v1;
    float v2;
    m_940 = 0;
    m_A64 = 0.0f;
    ((XItemHandler_Player *)this)->SetupAnim(0x9000034);
    m_470 = 38;
    v1 = (S_v1 *)m_0->m_150;
    v1->m_4 &= 64765;
    m_0->m_150->SetThrustToAttainHeight(1.0f);
    m_5F8 |= 2;
    v2 = m_0->m_D4;
    if (m_954 < v2) {
        m_954 = v2;
    }
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510001);
}
