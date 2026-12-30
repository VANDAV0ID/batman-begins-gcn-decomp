// @match RemoveBatmanAbilityItems__6XLenny
// 0x80085DDC, 188 bytes: XLenny::RemoveBatmanAbilityItems(void)
struct Inventory;
struct InventoryItem;
struct S_ret_800BE64C;
struct XLenny;
struct Inventory {
    S_ret_800BE64C *operator[](int);
    char pad_0[0x28];
    unsigned long m_28;
};
struct InventoryItem {
    void SetAmount(long, Inventory *);
};
struct S_ret_800BE64C {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0xC];
    unsigned long m_14;
};
struct XLenny {
    static void RemoveBatmanAbilityItems(void);
    static long GetBatmanInventory(void);
};
void XLenny::RemoveBatmanAbilityItems(void) {
    Inventory *v1;
    long v2;
    long v3;
    long v4;
    long v5;
    v1 = (Inventory *)XLenny::GetBatmanInventory();
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    while (v2 <= (long)v1->m_28) {
        v3 = 0;
        v4 = v2 + 1;
        goto L6;
        do {
            v5 = v3 << 4;
            if ((*(unsigned long *)(v1->operator[](v2)->m_14 + v5 + 12) & 1)) {
                ((InventoryItem *)(v1->operator[](v2)->m_14 + v5))->SetAmount(-1, v1);
            }
            v3 = v3 + 1;
L6:;
        } while (v3 <= (long)v1->operator[](v2)->m_4);
        v2 = v4;
    }
}
