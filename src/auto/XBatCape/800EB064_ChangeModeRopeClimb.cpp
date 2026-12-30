// @match ChangeModeRopeClimb__8XBatCape
// 0x800EB064, 12 bytes: XBatCape::ChangeModeRopeClimb(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeRopeClimb(void);
    char pad_0[0x520];
    unsigned char m_520;
};
void XBatCape::ChangeModeRopeClimb(void) {
    m_520 = 1;
}
