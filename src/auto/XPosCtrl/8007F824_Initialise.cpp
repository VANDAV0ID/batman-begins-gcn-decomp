// @match Initialise__8XPosCtrl
// 0x8007F824, 52 bytes: XPosCtrl::Initialise(void)
struct XPosCtrl;
struct XPosCtrl {
    void Initialise(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
    unsigned long m_1C;
    unsigned long m_20;
    char pad_24[0x4];
    unsigned long m_28;
};
void XPosCtrl::Initialise(void) {
    m_C = 0;
    m_8 = 0;
    m_4 = 0;
    m_0 = 0;
    m_1C = 1;
    m_10 = 0;
    m_18 = 1;
    m_14 = 0;
    m_20 = 0;
    m_28 = 0;
}
