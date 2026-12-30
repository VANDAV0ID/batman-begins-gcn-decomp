// @match DestroyIcon__9XCtrlIcon
// 0x800588F0, 56 bytes: XCtrlIcon::DestroyIcon(void)
struct XCtrlIcon;
struct XIcon;
struct XCtrlIcon {
    void DestroyIcon(void);
    char pad_0[0x98];
    unsigned long m_98;
    unsigned long m_9C;
};
struct XIcon {
    void DestroyIcon(signed char);
};
void XCtrlIcon::DestroyIcon(void) {
    m_9C = 0;
    m_98 = 0;
    ((XIcon *)((char *)this + 104))->DestroyIcon(0);
}
