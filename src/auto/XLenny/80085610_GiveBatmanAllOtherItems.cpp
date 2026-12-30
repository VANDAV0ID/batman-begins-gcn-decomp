// @match GiveBatmanAllOtherItems__6XLenny
// 0x80085610, 248 bytes: XLenny::GiveBatmanAllOtherItems(void)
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
    static void GiveBatmanAllOtherItems(void);
    static long GetBatmanInventory(void);
};
void XLenny::GiveBatmanAllOtherItems(void) {
    Inventory *v1;
    long v2;
    long v3;
    long v4;
    long v5;
    InventoryItem *v6;
    v1 = (Inventory *)XLenny::GetBatmanInventory();
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    while (v2 <= (long)v1->m_28) {
        v3 = 0;
        v4 = v2 + 1;
        goto L7;
        do {
            v5 = v3 << 4;
            if ((long)*(unsigned long *)(v1->operator[](v2)->m_14 + v5 + 4) <= 0 && ((*(unsigned long *)(v1->operator[](v2)->m_14 + v5 + 12) ^ 1) & 1) != 0) {
                v6 = (InventoryItem *)(v1->operator[](v2)->m_14 + v5);
                v6->SetAmount(*(unsigned long *)(v1->operator[](v2)->m_14 + v5 + 8), v1);
            }
            v3 = v3 + 1;
L7:;
        } while (v3 <= (long)v1->operator[](v2)->m_4);
        v2 = v4;
    }
}
