// @match ChangeModeLadderClimb__8XBatCape
// 0x800EB02C, 12 bytes: XBatCape::ChangeModeLadderClimb(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeLadderClimb(void);
    char pad_0[0x520];
    unsigned char m_520;
};
void XBatCape::ChangeModeLadderClimb(void) {
    m_520 = 1;
}
