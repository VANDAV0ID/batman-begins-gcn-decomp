// @match SetupPipeDropLand__17XItemHandler_Hero
// 0x80107D84, 92 bytes: XItemHandler_Hero::SetupPipeDropLand(void)
struct S_XItemHandler_Hero_0;
struct S_v1;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v1 {
    char pad_0[0x4];
    short m_4;
};
struct XItemHandler_Hero {
    void SetupPipeDropLand(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    char pad_474[0x28];
    float m_49C;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
};
void XItemHandler_Hero::SetupPipeDropLand(void) {
    S_v1 *v1;
    m_49C = 0.0f;
    v1 = (S_v1 *)m_0->m_150;
    v1->m_4 &= 64765;
    ((XItemHandler_Player *)this)->SetupAnim(0x90002A0);
    m_470 = 220;
}
