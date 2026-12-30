// @match Initialise__7XBCWind
// 0x800EB3FC, 56 bytes: XBCWind::Initialise(void)
struct XBCWind;
struct XBCWind {
    void Initialise(void);
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    unsigned long m_10;
    float m_14;
    float m_18;
    char pad_1C[0x4];
    unsigned char m_20;
};
void XBCWind::Initialise(void) {
    m_C = 0.0f;
    m_8 = 0.0f;
    m_4 = 0.0f;
    m_0 = 0.0f;
    m_14 = 0.0f;
    m_18 = 0.0f;
    m_10 = 0x76010002;
    m_20 = 0;
}
