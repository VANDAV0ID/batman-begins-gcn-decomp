// @match Initialise__9XAnimIcon
// 0x80084970, 64 bytes: XAnimIcon::Initialise(void)
struct XAnimIcon;
struct XAnimIcon {
    void Initialise(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    char pad_C[0x1C];
    float m_28;
    char pad_2C[0x4];
    float m_30;
    unsigned long m_34;
    unsigned long m_38;
    unsigned long m_3C;
    unsigned long m_40;
    unsigned long m_44;
};
void XAnimIcon::Initialise(void) {
    m_28 = 0.0f;
    m_30 = 1.0f;
    m_4 = 0;
    m_0 = 0;
    m_34 = 0;
    m_38 = 0;
    m_3C = 0;
    m_40 = 0;
    m_44 = 0;
    m_8 = 0;
}
