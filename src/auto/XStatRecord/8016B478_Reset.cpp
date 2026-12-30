// @match Reset__11XStatRecord
// 0x8016B478, 76 bytes: XStatRecord::Reset(void)
struct XStatRecord;
struct XStatRecord {
    void Reset(void);
    float m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    unsigned long m_24;
    unsigned long m_28;
    unsigned long m_2C;
    unsigned long m_30;
    unsigned long m_34;
    float m_38;
};
void XStatRecord::Reset(void) {
    m_0 = 0.0f;
    m_38 = 0.0f;
    m_4 = 0;
    m_C = 0;
    m_8 = 0;
    m_10 = 0;
    m_14 = 0;
    m_18 = 0;
    m_1C = 0;
    m_20 = 0;
    m_24 = 0;
    m_28 = 0;
    m_2C = 0;
    m_30 = 0;
    m_34 = 0;
}
