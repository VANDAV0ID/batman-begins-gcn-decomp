// @match ChangeModeStandJump__8XBatCape
// 0x800EB010, 12 bytes: XBatCape::ChangeModeStandJump(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeStandJump(void);
    char pad_0[0x520];
    unsigned char m_520;
};
void XBatCape::ChangeModeStandJump(void) {
    m_520 = 1;
}
