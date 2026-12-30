// @match GotCurrentItem__9Inventory
// 0x800BE890, 52 bytes: Inventory::GotCurrentItem(void)
struct Inventory;
struct Inventory {
    long GotCurrentItem(void);
    char pad_0[0x24];
    unsigned long m_24;
    char pad_28[0x10];
    unsigned long m_38;
};
long Inventory::GotCurrentItem(void) {
    unsigned long v1;
    long v2;
    v1 = m_24;
    if (v1 == -1) {
        return 0;
    }
    v2 = v1 * 24;
    if (*(unsigned long *)(m_38 + v2) == -1) {
        return 0;
    }
    return 1;
}
