// @match InitialiseModeStandJump__8XBatCape
// 0x800EB004, 12 bytes: XBatCape::InitialiseModeStandJump(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeStandJump(void);
    char pad_0[0x520];
    unsigned char m_520;
};
void XBatCape::InitialiseModeStandJump(void) {
    m_520 = 0;
}
