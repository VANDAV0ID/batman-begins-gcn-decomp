// @match InitialiseModeRopeClimb__8XBatCape
// 0x800EB058, 12 bytes: XBatCape::InitialiseModeRopeClimb(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeRopeClimb(void);
    char pad_0[0x520];
    unsigned char m_520;
};
void XBatCape::InitialiseModeRopeClimb(void) {
    m_520 = 0;
}
