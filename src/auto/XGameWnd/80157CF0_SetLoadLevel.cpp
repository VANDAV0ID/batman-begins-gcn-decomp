// @match SetLoadLevel__8XGameWndUllScUl
// 0x80157CF0, 68 bytes: XGameWnd::SetLoadLevel(unsigned long, long, signed char, unsigned long)
struct XGameWnd;
struct XGameWnd {
    void SetLoadLevel(unsigned long, long, signed char, unsigned long);
    static void StoreProgButtons(void);
    char pad_0[0x328];
    unsigned long m_328;
    char pad_32C[0x6];
    unsigned char m_332;
    char pad_333[0x10D];
    unsigned long m_440;
    char pad_444[0xC];
    unsigned long m_450;
    char pad_454[0x130];
    unsigned char m_584;
};
void XGameWnd::SetLoadLevel(unsigned long a1, long a2, signed char a3, unsigned long a4) {
    m_440 = a1;
    m_328 = a2;
    m_450 = a4;
    m_584 = a3;
    XGameWnd::StoreProgButtons();
    m_332 = 0;
}
