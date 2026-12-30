// @match SetAmount__13InventoryItemlP9Inventory
// 0x800BF344, 52 bytes: InventoryItem::SetAmount(long, Inventory *)
struct Inventory;
struct InventoryItem;
struct Inventory {
    void SetAmount(unsigned long, long, InventoryItem *);
};
struct InventoryItem {
    void SetAmount(long, Inventory *);
    unsigned long m_0;
};
void InventoryItem::SetAmount(long a1, Inventory *a2) {
    a2->SetAmount(m_0, a1, this);
}
