// @match InitialiseModeCombat__8XBatCape
// 0x800E97E4, 256 bytes: XBatCape::InitialiseModeCombat(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeCombat(void);
    void InitialiseCombatPunchShort3b(void);
    void InitialiseCombatKickShort(void);
    char pad_0[0xA48];
    unsigned long m_A48;
    char pad_A4C[0x4];
    unsigned long m_A50;
};
void XBatCape::InitialiseModeCombat(void) {
    unsigned long v1;
    long v2;
    v1 = m_A48;
    switch (v1) {
    case 150996292:
    case 150996296:
    case 150996297:
    case 150996298:
    case 150996299:
    case 150996303:
    case 150996305:
        InitialiseCombatPunchShort3b();
        v2 = 2;
        break;
    case 150996018:
    case 150996019:
    case 150996105:
    case 150996106:
        m_A50 = 1;
        InitialiseCombatKickShort();
        return;
    default:
        v2 = 0;
    }
    m_A50 = v2;
}
