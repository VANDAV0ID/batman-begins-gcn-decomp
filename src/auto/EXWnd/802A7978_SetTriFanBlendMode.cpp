// @match SetTriFanBlendMode__5EXWndUl
// 0x802A7978, 8 bytes: EXWnd::SetTriFanBlendMode(unsigned long)
struct EXWnd;
struct EXWnd {
    void SetTriFanBlendMode(unsigned long);
    char pad_0[0x1A4];
    unsigned long m_1A4;
};
void EXWnd::SetTriFanBlendMode(unsigned long a1) {
    m_1A4 = a1;
}
