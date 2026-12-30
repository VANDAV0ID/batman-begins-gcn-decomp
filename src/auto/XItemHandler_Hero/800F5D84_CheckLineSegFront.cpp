// @match CheckLineSegFront__17XItemHandler_Hero
// 0x800F5D84, 56 bytes: XItemHandler_Hero::CheckLineSegFront(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    long CheckLineSegFront(void);
    char pad_0[0x978];
    unsigned long m_978;
    char pad_97C[0x828];
    unsigned long m_11A4;
};
long XItemHandler_Hero::CheckLineSegFront(void) {
    if (m_11A4) {
        if ((m_978 & 1) == 0) {
            goto L4;
        }
        return 1;
    }
    if ((m_978 & 2)) {
        return 1;
    }
L4:;
    return 0;
}
