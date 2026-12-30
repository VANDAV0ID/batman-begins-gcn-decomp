// @match MapNetwork__13XLevelNetworkSc
// 0x800C2CD4, 64 bytes: XLevelNetwork::MapNetwork(signed char)
struct S_v2;
struct XLevelNetwork;
struct S_v2 {
    char pad_0[0x10];
    signed char m_10;
};
struct XLevelNetwork {
    S_v2 *MapNetwork(signed char);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
S_v2 *XLevelNetwork::MapNetwork(signed char a1) {
    long v1;
    S_v2 *v2;
    v1 = 0;
    if (v1 < (long)m_8) {
        v2 = (S_v2 *)m_C;
        while (v1 < (long)m_8) {
            if (v2->m_10 == a1) {
                return v2;
            }
            v1 = v1 + 1;
            v2 = (S_v2 *)((char *)v2 + 20);
        }
    }
    return 0;
}
