// @match GetItemMaxAmount__19XInventoryInterfaceUl
// 0x80053E88, 72 bytes: XInventoryInterface::GetItemMaxAmount(unsigned long)
struct Inventory;
struct InventoryItem;
struct XInventoryInterface;
struct Inventory {
    long GetMax(unsigned long, InventoryItem *);
};
struct XInventoryInterface {
    long GetItemMaxAmount(unsigned long);
    long GetPlayerInventory(unsigned long);
};
long XInventoryInterface::GetItemMaxAmount(unsigned long a1) {
    Inventory *v1;
    v1 = (Inventory *)GetPlayerInventory(a1);
    if (v1 == 0) {
        return 0;
    }
    return v1->GetMax(a1, 0);
}
