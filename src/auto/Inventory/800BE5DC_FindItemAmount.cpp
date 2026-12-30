// @match FindItemAmount__9InventoryUl
// 0x800BE5DC, 52 bytes: Inventory::FindItemAmount(unsigned long)
struct Inventory;
struct S_v1;
struct Inventory {
    unsigned long FindItemAmount(unsigned long);
    long FindItem(unsigned long);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
unsigned long Inventory::FindItemAmount(unsigned long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)FindItem(a1);
    if (v1) {
        return v1->m_4;
    }
    return -1;
}
