// @match MouseMove__14EXGeoViewerWndll
// 0x801F40B8, 12 bytes: EXGeoViewerWnd::MouseMove(long, long)
struct EXGeoViewerWnd;
struct EXGeoViewerWnd {
    void MouseMove(long, long);
    char pad_0[0x428];
    unsigned long m_428;
    unsigned long m_42C;
};
void EXGeoViewerWnd::MouseMove(long a1, long a2) {
    m_428 = a1;
    m_42C = a2;
}
