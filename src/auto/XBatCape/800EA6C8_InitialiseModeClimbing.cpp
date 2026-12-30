// @match InitialiseModeClimbing__8XBatCape
// 0x800EA6C8, 12 bytes: XBatCape::InitialiseModeClimbing(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeClimbing(void);
    char pad_0[0x520];
    unsigned char m_520;
};
void XBatCape::InitialiseModeClimbing(void) {
    m_520 = 0;
}
