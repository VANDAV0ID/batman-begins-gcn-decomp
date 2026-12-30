// @match IncAmount__13InventoryItemlP9Inventory
// 0x800BF378, 52 bytes: InventoryItem::IncAmount(long, Inventory *)
struct Inventory;
struct InventoryItem;
struct Inventory {
    void IncItemAmount(unsigned long, long, InventoryItem *);
};
struct InventoryItem {
    void IncAmount(long, Inventory *);
    unsigned long m_0;
};
void InventoryItem::IncAmount(long a1, Inventory *a2) {
    a2->IncItemAmount(m_0, a1, this);
}
