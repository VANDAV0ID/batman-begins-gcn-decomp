// @match SetItemMaxAmount__19XInventoryInterfaceUlUl
// 0x80053E40, 72 bytes: XInventoryInterface::SetItemMaxAmount(unsigned long, unsigned long)
struct Inventory;
struct InventoryItem;
struct XInventoryInterface;
struct Inventory {
    void SetMax(unsigned long, unsigned long, InventoryItem *);
};
struct XInventoryInterface {
    void SetItemMaxAmount(unsigned long, unsigned long);
    long GetPlayerInventory(unsigned long);
};
void XInventoryInterface::SetItemMaxAmount(unsigned long a1, unsigned long a2) {
    Inventory *v1;
    v1 = (Inventory *)GetPlayerInventory(a1);
    if (v1 == 0) {
        return;
    }
    v1->SetMax(a1, a2, 0);
}
