// @match Initialise__15XETTeletypeFade
// 0x8007E424, 40 bytes: XETTeletypeFade::Initialise(void)
struct XETTeletypeFade;
struct XETTeletypeFade {
    void Initialise(void);
    char pad_0[0x14];
    float m_14;
    char pad_18[0x4];
    unsigned long m_1C;
    float m_20;
    unsigned long m_24;
};
void XETTeletypeFade::Initialise(void) {
    m_14 = 0.0f;
    m_1C = 0;
    m_20 = 1.0f;
    m_24 = 0;
}
