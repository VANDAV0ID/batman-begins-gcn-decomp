// @match SetupClimbFallStart__17XItemHandler_Hero
// 0x801063CC, 112 bytes: XItemHandler_Hero::SetupClimbFallStart(void)
struct S_v1;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_v1 {
    char pad_0[0xD4];
    float m_D4;
};
struct XItemHandler_Hero {
    void SetupClimbFallStart(void);
    void SetupFallNoAnim(void);
    unsigned long m_0;
    char pad_4[0x5F4];
    unsigned long m_5F8;
    char pad_5FC[0x2D0];
    unsigned long m_8CC;
    char pad_8D0[0x84];
    float m_954;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    void SetupAnim(unsigned long, float *);
};
void XItemHandler_Hero::SetupClimbFallStart(void) {
    S_v1 *v1;
    float v2;
    m_5F8 = 0;
    v1 = (S_v1 *)m_0;
    v2 = v1->m_D4;
    m_8CC = 0x46510001;
    m_954 = v2;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510001);
    ((XItemHandler_Player *)this)->SetupAnim(0x9000005, (float *)((char *)this + 1180));
    SetupFallNoAnim();
}
