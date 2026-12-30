// @match Initialise__13XETAlphaCycle
// 0x8007DFC4, 40 bytes: XETAlphaCycle::Initialise(void)
struct XETAlphaCycle;
struct XETAlphaCycle {
    void Initialise(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    float m_1C;
    char pad_20[0x4];
    float m_24;
};
void XETAlphaCycle::Initialise(void) {
    m_14 = 0;
    m_18 = 0;
    m_1C = 0.0f;
    m_24 = 1.0f;
}
