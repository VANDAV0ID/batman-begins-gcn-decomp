// @match ButtonUp__14EXGeoViewerWndUl
// 0x801F4058, 96 bytes: EXGeoViewerWnd::ButtonUp(unsigned long)
struct EXGeoViewerWnd;
struct EXGeoViewerWnd {
    void ButtonUp(unsigned long);
    char pad_0[0x430];
    unsigned char m_430;
    unsigned char m_431;
    unsigned char m_432;
    unsigned char m_433;
};
void EXGeoViewerWnd::ButtonUp(unsigned long a1) {
    switch (a1) {
    case 1:
        m_431 = 0;
        return;
    case 4:
        m_430 = 0;
        return;
    case 32:
        m_433 = 0;
        return;
    case 64:
        m_432 = 0;
        return;
    default:
        return;
    }
}
