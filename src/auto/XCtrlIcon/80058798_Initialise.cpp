// @match Initialise__9XCtrlIcon
// 0x80058798, 16 bytes: XCtrlIcon::Initialise(void)
struct XCtrlIcon;
struct XCtrlIcon {
    void Initialise(void);
    char pad_0[0x98];
    unsigned long m_98;
    unsigned long m_9C;
};
void XCtrlIcon::Initialise(void) {
    m_98 = 0;
    m_9C = 0;
}
