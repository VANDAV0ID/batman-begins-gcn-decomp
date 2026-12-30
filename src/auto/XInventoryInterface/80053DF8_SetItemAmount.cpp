// @match SetItemAmount__19XInventoryInterfaceUll
// 0x80053DF8, 72 bytes: XInventoryInterface::SetItemAmount(unsigned long, long)
struct Inventory;
struct InventoryItem;
struct XInventoryInterface;
struct Inventory {
    void SetAmount(unsigned long, long, InventoryItem *);
};
struct XInventoryInterface {
    void SetItemAmount(unsigned long, long);
    long GetPlayerInventory(unsigned long);
};
void XInventoryInterface::SetItemAmount(unsigned long a1, long a2) {
    Inventory *v1;
    v1 = (Inventory *)GetPlayerInventory(a1);
    if (v1 == 0) {
        return;
    }
    v1->SetAmount(a1, a2, 0);
}
