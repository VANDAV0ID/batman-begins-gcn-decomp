// @match IsReadyForUse__6Marker
// 0x802D8388, 20 bytes: Marker::IsReadyForUse(void)
struct Marker;
struct Marker {
    signed char IsReadyForUse(void);
    unsigned long m_0;
};
signed char Marker::IsReadyForUse(void) {
    unsigned long v1;
    v1 = m_0 ^ 5;
    return v1 == 0;
}
