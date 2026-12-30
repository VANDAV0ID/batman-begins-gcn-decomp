// @match Initialise__14XCtrlRACArmour
// 0x80074A1C, 28 bytes: XCtrlRACArmour::Initialise(void)
struct XCtrlRACArmour;
struct XCtrlRACArmour {
    void Initialise(void);
    char pad_0[0x27C];
    unsigned long m_27C;
    float m_280;
    char pad_284[0x8];
    float m_28C;
};
void XCtrlRACArmour::Initialise(void) {
    m_27C = 10;
    m_280 = 1.0f;
    m_28C = 1.0f;
}
