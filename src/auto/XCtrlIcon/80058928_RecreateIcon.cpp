// @match RecreateIcon__9XCtrlIcon
// 0x80058928, 52 bytes: XCtrlIcon::RecreateIcon(void)
struct XCtrlIcon;
struct XIcon;
struct XCtrlIcon {
    void RecreateIcon(void);
    char pad_0[0x98];
    unsigned long m_98;
    unsigned long m_9C;
};
struct XIcon {
    void SetIcon(unsigned long, unsigned long);
};
void XCtrlIcon::RecreateIcon(void) {
    unsigned long v1;
    v1 = m_9C;
    if (v1 == 0) {
        return;
    }
    ((XIcon *)((char *)this + 104))->SetIcon(v1, m_98);
}
