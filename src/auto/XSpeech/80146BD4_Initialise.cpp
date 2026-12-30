// @match Initialise__7XSpeech
// 0x80146BD4, 88 bytes: XSpeech::Initialise(void)
struct XSpeech;
struct XSpeech {
    void Initialise(void);
    void ClearSlot(unsigned long);
    char pad_0[0xA8];
    unsigned char m_A8;
    unsigned char m_A9;
    char pad_AA[0xA];
    unsigned long m_B4;
};
void XSpeech::Initialise(void) {
    long v1;
    m_B4 = 0;
    v1 = 0;
    m_A8 = 1;
    m_A9 = 1;
    do {
        ClearSlot(v1);
        v1 = v1 + 1;
    } while ((unsigned long)v1 <= 5);
}
