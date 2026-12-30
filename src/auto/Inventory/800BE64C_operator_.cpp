// @match __vc__9Inventoryi
// 0x800BE64C, 16 bytes: Inventory::operator[](int)
struct Inventory;
struct Inventory {
    long operator[](int);
    char pad_0[0x38];
    unsigned long m_38;
};
long Inventory::operator[](int a1) {
    return m_38 + a1 * 24;
}
