// @match ChangeAnimCombat__8XBatCapeUl
// 0x800E9904, 296 bytes: XBatCape::ChangeAnimCombat(unsigned long)
struct XBatCape;
struct XBatCape {
    void ChangeAnimCombat(unsigned long);
    void RemoveCurrentCombatModeChanges(void);
    void InitialiseCombatPunchShort3b(void);
    void InitialiseCombatKickShort(void);
    char pad_0[0xA50];
    unsigned long m_A50;
};
void XBatCape::ChangeAnimCombat(unsigned long a1) {
    long v1;
    switch (a1) {
    case 150996292:
    case 150996296:
    case 150996297:
    case 150996298:
    case 150996299:
    case 150996303:
    case 150996305:
        if (m_A50 == 2) {
            return;
        }
        RemoveCurrentCombatModeChanges();
        InitialiseCombatPunchShort3b();
        v1 = 2;
        break;
    case 150996018:
    case 150996019:
    case 150996105:
    case 150996106:
        if (m_A50 == 1) {
            return;
        }
        RemoveCurrentCombatModeChanges();
        InitialiseCombatKickShort();
        v1 = 1;
        break;
    default:
        RemoveCurrentCombatModeChanges();
        v1 = 0;
    }
    m_A50 = v1;
}
