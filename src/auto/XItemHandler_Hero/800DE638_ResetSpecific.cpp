// @match ResetSpecific__17XItemHandler_Hero
// 0x800DE638, 72 bytes: XItemHandler_Hero::ResetSpecific(void)
struct Inventory;
struct XItemHandler_Hero;
struct Inventory {
    void ResetCycleForFilter(unsigned long, unsigned long, unsigned long);
};
struct XItemHandler_Hero {
    void ResetSpecific(void);
    void ResetAttacks(void);
    char pad_0[0xA6C];
    Inventory *m_A6C;
    char pad_A70[0xAC];
    unsigned char m_B1C;
};
void XItemHandler_Hero::ResetSpecific(void) {
    ResetAttacks();
    m_A6C->ResetCycleForFilter(0, 9, 2);
    m_B1C = 1;
}
