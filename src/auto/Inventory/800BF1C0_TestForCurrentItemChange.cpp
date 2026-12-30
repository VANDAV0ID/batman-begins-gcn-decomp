// @match TestForCurrentItemChange__9InventoryP13InventoryItem
// 0x800BF1C0, 76 bytes: Inventory::TestForCurrentItemChange(InventoryItem *)
struct Inventory;
struct InventoryItem;
struct S_v1;
struct Inventory {
    void TestForCurrentItemChange(InventoryItem *);
    void ResetCycleForFilter(unsigned long, unsigned long, unsigned long);
    char pad_0[0x40];
    unsigned long m_40;
    unsigned long m_44;
    unsigned long m_48;
    char pad_4C[0x4];
    unsigned long m_50;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
void Inventory::TestForCurrentItemChange(InventoryItem *a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_50;
    if (v1 == 0) {
        return;
    }
    if ((long)v1 != (long)a1) {
        return;
    }
    if (v1->m_4 != -1) {
        return;
    }
    ResetCycleForFilter(m_48, m_40, m_44);
}
