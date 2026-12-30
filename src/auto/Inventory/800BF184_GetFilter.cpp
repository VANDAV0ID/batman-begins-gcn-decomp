// @match GetFilter__9InventoryUlRUlN22
// 0x800BF184, 60 bytes: Inventory::GetFilter(unsigned long, unsigned long &, unsigned long &, unsigned long &)
struct Inventory;
struct Inventory {
    static void GetFilter(unsigned long, unsigned long &, unsigned long &, unsigned long &);
};
void Inventory::GetFilter(unsigned long a1, unsigned long &a2, unsigned long &a3, unsigned long &a4) {
    if (a1 == 0x41310002) {
        *(unsigned long *)(char *)&a2 = 0;
        *(unsigned long *)(char *)&a3 = 16;
        *(unsigned long *)(char *)&a4 = 0;
        return;
    }
    *(unsigned long *)(char *)&a2 = 0;
    *(unsigned long *)(char *)&a3 = 0;
    *(unsigned long *)(char *)&a4 = 0;
}
