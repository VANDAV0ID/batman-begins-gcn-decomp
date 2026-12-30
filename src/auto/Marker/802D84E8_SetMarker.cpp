// @match SetMarker__6Markerl
// 0x802D84E8, 104 bytes: Marker::SetMarker(long)
struct Marker;
struct Marker {
    void SetMarker(long);
    long FindMarkerIndex(long);
    char pad_0[0xC];
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
};
void Marker::SetMarker(long a1) {
    long v1;
    long v2;
    long v3;
    v1 = a1 - m_C;
    v2 = v1 / 896;
    v3 = (v2 << 3) - v2 << 7;
    m_10 = v3;
    m_14 = FindMarkerIndex(v3);
}
