// @match SetCurItemPtr__9InventoryP13InventoryItem
// 0x8030D068, 8 bytes: Inventory::SetCurItemPtr(InventoryItem *)
struct Inventory;
struct InventoryItem;
struct Inventory {
    void SetCurItemPtr(InventoryItem *);
    char pad_0[0x50];
    InventoryItem *m_50;
};
void Inventory::SetCurItemPtr(InventoryItem *a1) {
    m_50 = a1;
}
