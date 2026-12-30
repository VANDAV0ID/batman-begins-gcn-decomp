// @match Initialise__12XContextData
// 0x80077CF4, 24 bytes: XContextData::Initialise(void)
struct XContextData;
struct XContextData {
    void Initialise(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void XContextData::Initialise(void) {
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
    m_C = 0;
}
