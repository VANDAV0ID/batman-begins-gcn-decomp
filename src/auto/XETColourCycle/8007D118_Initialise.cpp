// @match Initialise__14XETColourCycle
// 0x8007D118, 40 bytes: XETColourCycle::Initialise(void)
struct XETColourCycle;
struct XETColourCycle {
    void Initialise(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    float m_1C;
    char pad_20[0x4];
    float m_24;
};
void XETColourCycle::Initialise(void) {
    m_14 = 0;
    m_18 = 0;
    m_24 = 1.0f;
    m_1C = 0.0f;
}
