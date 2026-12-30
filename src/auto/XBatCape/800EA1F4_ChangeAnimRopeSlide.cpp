// @match ChangeAnimRopeSlide__8XBatCapeUl
// 0x800EA1F4, 48 bytes: XBatCape::ChangeAnimRopeSlide(unsigned long)
struct XBatCape;
struct XBatCape {
    void ChangeAnimRopeSlide(unsigned long);
    long IsRopeSlideAnim(unsigned long);
    char pad_0[0xA4D];
    unsigned char m_A4D;
};
void XBatCape::ChangeAnimRopeSlide(unsigned long a1) {
    m_A4D = IsRopeSlideAnim(a1);
}
