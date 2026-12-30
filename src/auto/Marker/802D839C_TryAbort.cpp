// @match TryAbort__6Marker
// 0x802D839C, 40 bytes: Marker::TryAbort(void)
struct Marker;
struct Marker {
    long TryAbort(void);
    unsigned long m_0;
};
long Marker::TryAbort(void) {
    if (m_0 == 7) {
        return 1;
    }
    m_0 = 6;
    return 0;
}
