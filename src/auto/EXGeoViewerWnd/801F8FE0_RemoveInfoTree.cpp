// @match RemoveInfoTree__14EXGeoViewerWndi
// 0x801F8FE0, 28 bytes: EXGeoViewerWnd::RemoveInfoTree(int)
struct EXGeoViewerWnd;
struct EXGeoViewerWnd {
    void RemoveInfoTree(int);
    char pad_0[0x454];
    unsigned long m_454;
    unsigned long m_458;
};
void EXGeoViewerWnd::RemoveInfoTree(int a1) {
    if (a1) {
        m_454 = 0;
        return;
    }
    m_458 = a1;
}
