// @match KillAllAbilityEffects__17XItemHandler_Hero
// 0x8010AE70, 36 bytes: XItemHandler_Hero::KillAllAbilityEffects(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void KillAllAbilityEffects(void);
    void KillAbilityEffect(unsigned long);
    char pad_0[0x12C0];
    unsigned long m_12C0;
};
void XItemHandler_Hero::KillAllAbilityEffects(void) {
    KillAbilityEffect(m_12C0);
}
