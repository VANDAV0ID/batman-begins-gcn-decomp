// @match FindMarkerIndex__6Markerl
// 0x802D8550, 68 bytes: Marker::FindMarkerIndex(long)
struct Marker;
struct S_a3;
struct S_v3;
struct S_a3 {
    unsigned long m_0;
    char pad_4[0x8];
};
struct Marker {
    long FindMarkerIndex(long);
    char pad_0[0x18];
    unsigned long m_18;
    S_a3 m_1C[1];
};
struct S_v3 {
    unsigned long m_0;
};
long Marker::FindMarkerIndex(long a1) {
    long v2;
    unsigned long v4;
    v2 = 0;
    while (v2 < (long)m_18) {
        v4 = m_1C[v2].m_0;
        if (a1 <= (long)v4) {
            return v2;
        }
        v2 = v2 + 1;
    }
    return 0;
}
