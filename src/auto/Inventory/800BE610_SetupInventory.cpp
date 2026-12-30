// @match SetupInventory__9Inventoryi
// 0x800BE610, 60 bytes: Inventory::SetupInventory(int)
struct Inventory;
struct XInvObjStore;
struct Inventory {
    long SetupInventory(int);
};
struct XInvObjStore {
    static long SetInventory(Inventory &, unsigned long);
};
long Inventory::SetupInventory(int a1) {
    if (a1) {
        return 0;
    }
    return XInvObjStore::SetInventory(*(Inventory *)this, 0x45400006);
}
