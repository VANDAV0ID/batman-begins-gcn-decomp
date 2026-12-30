// @match SetAnimIconPos__9XAnimIconll
// 0x80084B30, 12 bytes: XAnimIcon::SetAnimIconPos(long, long)
struct XAnimIcon;
struct XAnimIcon {
    void SetAnimIconPos(long, long);
    char pad_0[0x10];
    short m_10;
    short m_12;
};
void XAnimIcon::SetAnimIconPos(long a1, long a2) {
    m_10 = a1;
    m_12 = a2;
}
