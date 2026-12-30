// @match TestItem__9InventoryiiUlUlUl
// 0x800BEB50, 68 bytes: Inventory::TestItem(int, int, unsigned long, unsigned long, unsigned long)
struct Inventory;
struct InventoryItem;
struct S_v3;
struct Inventory {
    void TestItem(int, int, unsigned long, unsigned long, unsigned long);
    void TestItem(InventoryItem &, unsigned long, unsigned long, unsigned long);
    char pad_0[0x38];
    unsigned long m_38;
};
struct S_v3 {
    char pad_0[0x14];
    unsigned long m_14;
};
void Inventory::TestItem(int a1, int a2, unsigned long a3, unsigned long a4, unsigned long a5) {
    long v1;
    long v2;
    S_v3 *v3;
    long v4;
    v1 = a1 * 24;
    v2 = a2 << 4;
    v3 = (S_v3 *)(m_38 + v1);
    v4 = v3->m_14 + v2;
    TestItem(*(InventoryItem *)v4, a3, a4, a5);
}
