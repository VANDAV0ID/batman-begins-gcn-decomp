// @match SetIcon__9XCtrlIconUlUl
// 0x800588B4, 60 bytes: XCtrlIcon::SetIcon(unsigned long, unsigned long)
struct XCtrlIcon;
struct XIcon;
struct XCtrlIcon {
    long SetIcon(unsigned long, unsigned long);
    char pad_0[0x98];
    unsigned long m_98;
    unsigned long m_9C;
};
struct XIcon {
    void SetIcon(unsigned long, unsigned long);
};
long XCtrlIcon::SetIcon(unsigned long a1, unsigned long a2) {
    m_98 = a2;
    m_9C = a1;
    ((XIcon *)((char *)this + 104))->SetIcon(a1, a2);
    return 1;
}
