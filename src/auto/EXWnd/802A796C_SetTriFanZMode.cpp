// @match SetTriFanZMode__5EXWndScSc
// 0x802A796C, 12 bytes: EXWnd::SetTriFanZMode(signed char, signed char)
struct EXWnd;
struct EXWnd {
    void SetTriFanZMode(signed char, signed char);
    char pad_0[0x1A8];
    unsigned char m_1A8;
    unsigned char m_1A9;
};
void EXWnd::SetTriFanZMode(signed char a1, signed char a2) {
    m_1A8 = a1;
    m_1A9 = a2;
}
