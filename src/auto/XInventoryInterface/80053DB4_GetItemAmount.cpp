// @match GetItemAmount__19XInventoryInterfaceUl
// 0x80053DB4, 68 bytes: XInventoryInterface::GetItemAmount(unsigned long)
struct Inventory;
struct XInventoryInterface;
struct Inventory {
    long FindItemAmount(unsigned long);
};
struct XInventoryInterface {
    long GetItemAmount(unsigned long);
    long GetPlayerInventory(unsigned long);
};
long XInventoryInterface::GetItemAmount(unsigned long a1) {
    Inventory *v1;
    v1 = (Inventory *)GetPlayerInventory(a1);
    if (v1 == 0) {
        return 0;
    }
    return v1->FindItemAmount(a1);
}
