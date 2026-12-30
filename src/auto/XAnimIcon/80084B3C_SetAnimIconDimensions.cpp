// @match SetAnimIconDimensions__9XAnimIconll
// 0x80084B3C, 12 bytes: XAnimIcon::SetAnimIconDimensions(long, long)
struct XAnimIcon;
struct XAnimIcon {
    void SetAnimIconDimensions(long, long);
    char pad_0[0x14];
    short m_14;
    short m_16;
};
void XAnimIcon::SetAnimIconDimensions(long a1, long a2) {
    m_14 = a1;
    m_16 = a2;
}
