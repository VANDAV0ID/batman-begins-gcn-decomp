// @match SetDirect__6XFlagsUl
// 0x8030B43C, 8 bytes: XFlags::SetDirect(unsigned long)
struct XFlags;
struct XFlags {
    void SetDirect(unsigned long);
    unsigned long m_0;
};
void XFlags::SetDirect(unsigned long a1) {
    m_0 = a1;
}
