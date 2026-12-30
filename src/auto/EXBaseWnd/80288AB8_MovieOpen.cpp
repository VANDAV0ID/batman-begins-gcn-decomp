// @match MovieOpen__9EXBaseWndPciiii
// 0x80288AB8, 12 bytes: EXBaseWnd::MovieOpen(char *, int, int, int, int)
struct EXBaseWnd;
struct EXBaseWnd {
    void MovieOpen(char *, int, int, int, int);
    char pad_0[0x8A];
    unsigned char m_8A;
};
void EXBaseWnd::MovieOpen(char *a1, int a2, int a3, int a4, int a5) {
    m_8A = 1;
}
