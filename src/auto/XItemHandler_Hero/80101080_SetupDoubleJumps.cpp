// @match SetupDoubleJumps__17XItemHandler_Herol
// 0x80101080, 192 bytes: XItemHandler_Hero::SetupDoubleJumps(long)
struct S_XItemHandler_Hero_0;
struct S_v1;
struct XItemHandler;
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
struct XItemHandler {
    void StartSound(unsigned long, long, long);
};
struct XItemHandler_Hero {
    void SetupDoubleJumps(long);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x46C];
    unsigned long m_470;
    unsigned long m_474;
    char pad_478[0x180];
    unsigned long m_5F8;
    char pad_5FC[0x344];
    unsigned long m_940;
    char pad_944[0x120];
    float m_A64;
    float m_A68;
    char pad_A6C[0x1C];
    unsigned long m_A88;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
};
void XItemHandler_Hero::SetupDoubleJumps(long a1) {
    S_v1 *v1;
    ((XItemHandler *)this)->StartSound(0x1AF002C2, -1, 0);
    m_474 = a1;
    m_5F8 |= 8;
    m_A64 = 0.0f;
    m_A68 = 1.0f;
    if (m_A88) {
        m_A88 = 20;
    }
    m_940 = 0;
    v1 = (S_v1 *)m_0->m_150;
    v1->m_4 &= 64765;
    ((XItemHandler_Player *)this)->SetupAnim(0x900003F);
    m_470 = 44;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510010);
}
