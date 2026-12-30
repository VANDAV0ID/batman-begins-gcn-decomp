// @match Initialise__13XETPlaySpeech
// 0x8007F590, 20 bytes: XETPlaySpeech::Initialise(void)
struct XETPlaySpeech;
struct XETPlaySpeech {
    void Initialise(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    unsigned char m_1C;
};
void XETPlaySpeech::Initialise(void) {
    m_14 = 0;
    m_18 = 0;
    m_1C = 0;
}
