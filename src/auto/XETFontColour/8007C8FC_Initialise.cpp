// @match Initialise__13XETFontColour
// 0x8007C8FC, 20 bytes: XETFontColour::Initialise(void)
struct XETFontColour;
struct XETFontColour {
    void Initialise(void);
    char pad_0[0x14];
    unsigned char m_14;
    unsigned char m_15;
    unsigned char m_16;
};
void XETFontColour::Initialise(void) {
    m_16 = 128;
    m_15 = 128;
    m_14 = 128;
}
