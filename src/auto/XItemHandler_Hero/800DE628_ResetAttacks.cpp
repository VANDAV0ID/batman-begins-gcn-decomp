// @match ResetAttacks__17XItemHandler_Hero
// 0x800DE628, 16 bytes: XItemHandler_Hero::ResetAttacks(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    void ResetAttacks(void);
    char pad_0[0x1C8];
    unsigned long m_1C8;
};
void XItemHandler_Hero::ResetAttacks(void) {
    m_1C8 &= 511;
}
