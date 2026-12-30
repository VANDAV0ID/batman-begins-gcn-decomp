// @match SetInventory__12XInvObjStoreR9InventoryUl
// 0x80076968, 80 bytes: XInvObjStore::SetInventory(Inventory &, unsigned long)
struct Inventory;
struct XInvObjStore;
struct Inventory {
    void operator=(Inventory &);
};
struct XInvObjStore {
    static long SetInventory(Inventory &, unsigned long);
    static unsigned long m_pItems;
    static char m_SInvent[];
};
long XInvObjStore::SetInventory(Inventory &a1, unsigned long a2) {
    if (XInvObjStore::m_pItems == 0) {
        return 0;
    }
    if (a2 == 0x45400006) {
        a1.operator=(*(Inventory *)XInvObjStore::m_SInvent);
    }
    return 1;
}
