// @match SetAnimIconRect__9XAnimIconR6EXRect
// 0x80084B0C, 36 bytes: XAnimIcon::SetAnimIconRect(EXRect &)
struct EXRect;
struct XAnimIcon;
struct EXRect {
    char pad_0[0x2];
    unsigned short m_2;
    char pad_4[0x2];
    unsigned short m_6;
    char pad_8[0x2];
    unsigned short m_A;
    char pad_C[0x2];
    unsigned short m_E;
};
struct XAnimIcon {
    void SetAnimIconRect(EXRect &);
    char pad_0[0x10];
    short m_10;
    short m_12;
    short m_14;
    short m_16;
};
void XAnimIcon::SetAnimIconRect(EXRect &a1) {
    m_10 = a1.m_2;
    m_12 = a1.m_6;
    m_14 = a1.m_A;
    m_16 = a1.m_E;
}
