// @match UpdateReputationDisplay__17XItemHandler_Hero
// 0x800D9440, 108 bytes: XItemHandler_Hero::UpdateReputationDisplay(void)
struct XHUD;
struct XItemHandler_Hero;
struct XHUD {
    static void Reputation_Show(float);
    static float Ability_Time(void);
};
struct XItemHandler_Hero {
    void UpdateReputationDisplay(void);
    char pad_0[0x4E0];
    float m_4E0;
    char pad_4E4[0x5CC];
    float m_AB0;
    char pad_AB4[0x10BC];
    unsigned long m_1B70;
};
void XItemHandler_Hero::UpdateReputationDisplay(void) {
    if ((m_4E0 != m_AB0 || m_1B70 != 0) || XHUD::Ability_Time() != 0.0f) {
        XHUD::Reputation_Show(3.0f);
    }
    m_AB0 = m_4E0;
}
