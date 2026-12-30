// @match SetTriFanBackFaceCulling__5EXWndSc
// 0x802A7964, 8 bytes: EXWnd::SetTriFanBackFaceCulling(signed char)
struct EXWnd;
struct EXWnd {
    void SetTriFanBackFaceCulling(signed char);
    char pad_0[0x1AA];
    unsigned char m_1AA;
};
void EXWnd::SetTriFanBackFaceCulling(signed char a1) {
    m_1AA = a1;
}
