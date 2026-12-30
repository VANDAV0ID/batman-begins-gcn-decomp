// @match Initialise__9XETCircle
// 0x8007DA64, 48 bytes: XETCircle::Initialise(void)
struct XETCircle;
struct XETCircle {
    void Initialise(void);
    char pad_0[0x14];
    unsigned long m_14;
    float m_18;
    float m_1C;
    float m_20;
};
void XETCircle::Initialise(void) {
    m_14 = 6;
    m_18 = 2.0f;
    m_1C = 1.1666666f;
    m_20 = 0.0f;
}
