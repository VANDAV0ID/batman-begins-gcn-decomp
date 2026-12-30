// @match CheckLineSegBack__17XItemHandler_Hero
// 0x800F5DBC, 56 bytes: XItemHandler_Hero::CheckLineSegBack(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    long CheckLineSegBack(void);
    char pad_0[0x978];
    unsigned long m_978;
    char pad_97C[0x828];
    unsigned long m_11A4;
};
long XItemHandler_Hero::CheckLineSegBack(void) {
    if (m_11A4) {
        if ((m_978 & 2) == 0) {
            goto L4;
        }
        return 1;
    }
    if ((m_978 & 1)) {
        return 1;
    }
L4:;
    return 0;
}
