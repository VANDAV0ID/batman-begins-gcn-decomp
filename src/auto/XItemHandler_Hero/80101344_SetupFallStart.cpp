// @match SetupFallStart__17XItemHandler_HeroUl
// 0x80101344, 100 bytes: XItemHandler_Hero::SetupFallStart(unsigned long)
struct S_XItemHandler_Hero_0;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_XItemHandler_Hero_0 {
    char pad_0[0xD4];
    float m_D4;
};
struct XItemHandler_Hero {
    void SetupFallStart(unsigned long);
    void SetupFallNoAnim(void);
    S_XItemHandler_Hero_0 *m_0;
    char pad_4[0x5F4];
    unsigned long m_5F8;
    char pad_5FC[0x358];
    float m_954;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
    void SetupAnim(unsigned long, float *);
};
void XItemHandler_Hero::SetupFallStart(unsigned long a1) {
    m_5F8 = 0;
    m_954 = m_0->m_D4;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510011);
    ((XItemHandler_Player *)this)->SetupAnim(a1, (float *)((char *)this + 1180));
    SetupFallNoAnim();
}
