// @match InitialiseModeLadderClimb__8XBatCape
// 0x800EB020, 12 bytes: XBatCape::InitialiseModeLadderClimb(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeLadderClimb(void);
    char pad_0[0x520];
    unsigned char m_520;
};
void XBatCape::InitialiseModeLadderClimb(void) {
    m_520 = 0;
}
