// @match Initialise__9XETFadeIn
// 0x8007E7E0, 24 bytes: XETFadeIn::Initialise(void)
struct XETFadeIn;
struct XETFadeIn {
    void Initialise(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
};
void XETFadeIn::Initialise(void) {
    m_14 = 0;
    m_18 = 60;
    m_1C = 0;
}
