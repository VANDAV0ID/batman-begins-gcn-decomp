// @match CanLockOnItem__9InventoryUl
// 0x800BF030, 60 bytes: Inventory::CanLockOnItem(unsigned long)
struct Inventory;
struct S_v1;
struct Inventory {
    unsigned long CanLockOnItem(unsigned long);
    long FindItem(unsigned long);
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
unsigned long Inventory::CanLockOnItem(unsigned long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)FindItem(a1);
    if (v1 == 0) {
        return 0;
    }
    return (unsigned long)~v1->m_4 >> 31;
}
