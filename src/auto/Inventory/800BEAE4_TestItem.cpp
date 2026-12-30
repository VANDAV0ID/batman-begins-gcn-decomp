// @match TestItem__9InventoryR13InventoryItemUlUlUl
// 0x800BEAE4, 108 bytes: Inventory::TestItem(InventoryItem &, unsigned long, unsigned long, unsigned long)
struct Inventory;
struct InventoryItem;
struct Inventory {
    long TestItem(InventoryItem &, unsigned long, unsigned long, unsigned long);
    char pad_0[0x40];
    unsigned long m_40;
    unsigned long m_44;
    unsigned long m_48;
};
struct InventoryItem {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
};
long Inventory::TestItem(InventoryItem &a1, unsigned long a2, unsigned long a3, unsigned long a4) {
    unsigned long v1;
    if ((a2 == 0 && a3 == 0) && a4 == 0) {
        a3 = m_40;
        a4 = m_44;
        a2 = m_48;
    }
    v1 = a1.m_C;
    if ((v1 & a3) != a3) {
L5:;
        return 0;
    }
    if ((v1 & a4) != 0 || (a3 == 0 && (v1 & a2) == 0)) {
        goto L5;
    }
    if (a1.m_4 == -1) {
        return 0;
    }
    return 1;
}
