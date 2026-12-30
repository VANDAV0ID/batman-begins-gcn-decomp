// @match Initialise__11XETFountain
// 0x8007EAE8, 40 bytes: XETFountain::Initialise(void)
struct XETFountain;
struct XETFountain {
    void Initialise(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned char m_20;
    char pad_21[0xB];
    unsigned long m_2C;
    unsigned long m_30;
};
void XETFountain::Initialise(void) {
    m_1C = 0;
    m_14 = 0;
    m_18 = 0;
    m_20 = 0;
    m_30 = 120;
    m_2C = 20;
}
