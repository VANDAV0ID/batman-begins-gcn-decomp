// @match MenuFileSystem__17EXBaseResourceWndUl
// 0x802E07BC, 128 bytes: EXBaseResourceWnd::MenuFileSystem(unsigned long)
struct EXBaseResourceWnd;
struct EXBaseResourceWnd {
    void MenuFileSystem(unsigned long);
    char pad_0[0x1D4];
    unsigned long m_1D4;
    unsigned long m_1D8;
};
void EXBaseResourceWnd::MenuFileSystem(unsigned long a1) {
    switch (a1) {
    case 805306416:
        m_1D4 = 0;
        return;
    case 805306417:
        m_1D4 = 1;
        return;
    case 805306418:
        m_1D8 = 0;
        return;
    case 805306419:
        m_1D8 = 1;
        return;
    default:
        return;
    }
}
