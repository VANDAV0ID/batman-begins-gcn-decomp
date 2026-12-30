// @match InitialiseModeRopeSlide__8XBatCape
// 0x800EA1BC, 52 bytes: XBatCape::InitialiseModeRopeSlide(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeRopeSlide(void);
    long IsRopeSlideAnim(unsigned long);
    char pad_0[0xA48];
    unsigned long m_A48;
    char pad_A4C[0x1];
    unsigned char m_A4D;
};
void XBatCape::InitialiseModeRopeSlide(void) {
    m_A4D = IsRopeSlideAnim(m_A48);
}
