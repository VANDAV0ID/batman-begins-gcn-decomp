// @match Initialise__17XCtrlItemSelector
// 0x8006E48C, 40 bytes: XCtrlItemSelector::Initialise(void)
struct XCtrlItemSelector;
struct XCtrlItemSelector {
    void Initialise(void);
    char pad_0[0x6C0];
    unsigned long m_6C0;
    unsigned long m_6C4;
    unsigned long m_6C8;
    unsigned long m_6CC;
    char pad_6D0[0x8E0];
    unsigned char m_FB0;
    unsigned char m_FB1;
    char pad_FB2[0x14A];
    unsigned long m_10FC;
};
void XCtrlItemSelector::Initialise(void) {
    m_10FC = -1;
    m_6C8 = 0;
    m_6C0 = 0;
    m_6CC = 0;
    m_6C4 = 0;
    m_FB0 = 0;
    m_FB1 = 0;
}
