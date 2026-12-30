// @match SetupHostage__17XItemHandler_HeroUl
// 0x80109718, 148 bytes: XItemHandler_Hero::SetupHostage(unsigned long)
struct Inventory;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct Inventory {
    void ResetCycleForFilter(unsigned long, unsigned long, unsigned long);
};
struct XItemHandler_Hero {
    long SetupHostage(unsigned long);
    void ResetAttacks(void);
    char pad_0[0x470];
    unsigned long m_470;
    char pad_474[0x5F0];
    float m_A64;
    char pad_A68[0x4];
    Inventory *m_A6C;
    char pad_A70[0xA0];
    unsigned long m_B10;
    char pad_B14[0x4];
    unsigned long m_B18;
};
struct XItemHandler_Player {
    void SetupAnim(unsigned long);
    void ForceContextButtons(unsigned long);
};
long XItemHandler_Hero::SetupHostage(unsigned long a1) {
    if ((long)m_B10 <= 0) {
        return 0;
    }
    m_B18 = 2048;
    ResetAttacks();
    m_A6C->ResetCycleForFilter(0, 9, 2);
    m_A64 = 0.0f;
    ((XItemHandler_Player *)this)->SetupAnim(a1);
    m_470 = 92;
    ((XItemHandler_Player *)this)->ForceContextButtons(0x46510001);
    return 1;
}
