// @match SetIcon__5XIconUlUl
// 0x800826F8, 96 bytes: XIcon::SetIcon(unsigned long, unsigned long)
struct XIcon;
struct XIcon {
    long SetIcon(unsigned long, unsigned long);
    void DestroyItem(void);
    void RefreshIconFile(void);
    unsigned long m_0;
    unsigned long m_4;
};
long XIcon::SetIcon(unsigned long a1, unsigned long a2) {
    if (a1 == 0) {
        DestroyItem();
        return 1;
    }
    if ((a1 & 0xFF000000) != 0x6000000) {
        return 0;
    }
    m_0 = a1;
    m_4 = a2;
    RefreshIconFile();
    return 1;
}
