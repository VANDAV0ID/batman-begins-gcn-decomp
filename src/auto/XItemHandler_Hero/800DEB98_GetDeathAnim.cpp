// @match GetDeathAnim__17XItemHandler_Hero
// 0x800DEB98, 36 bytes: XItemHandler_Hero::GetDeathAnim(void)
struct XItemHandler_Hero;
struct XItemHandler_Hero {
    long GetDeathAnim(void);
    char pad_0[0xB18];
    unsigned long m_B18;
};
long XItemHandler_Hero::GetDeathAnim(void) {
    if ((m_B18 & -12289) == 2) {
        return 0x9000177;
    }
    return 0x900015A;
}
