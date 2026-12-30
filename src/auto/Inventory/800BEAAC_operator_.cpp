// @match __as__9InventoryR13XInvStateSave
// 0x800BEAAC, 56 bytes: Inventory::operator=(XInvStateSave &)
struct Inventory;
struct XInvStateSave;
struct Inventory {
    Inventory *operator=(XInvStateSave &);
};
struct XInvStateSave {
    void SetInventoryUpFromSave(Inventory &);
};
Inventory *Inventory::operator=(XInvStateSave &a1) {
    a1.SetInventoryUpFromSave(*(Inventory *)this);
    return this;
}
