// @match GetInventory__17XItemHandler_Hero
// 0x8010B734, 8 bytes: XItemHandler_Hero::GetInventory(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    unsigned long GetInventory(void);
    char pad_0[0xA6C];
    unsigned long m_A6C;
};
unsigned long XItemHandler_Hero::GetInventory(void) {
    return m_A6C;
}
