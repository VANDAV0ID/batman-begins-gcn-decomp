// @match DestroyItem__5XIcon
// 0x80082758, 16 bytes: XIcon::DestroyItem(void)
struct XIcon;
struct XIcon {
    void DestroyItem(void);
    unsigned long m_0;
    unsigned long m_4;
};
void XIcon::DestroyItem(void) {
    m_0 = 0;
    m_4 = 0;
}
