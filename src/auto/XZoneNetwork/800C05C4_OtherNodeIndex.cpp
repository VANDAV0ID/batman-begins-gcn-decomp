// @match OtherNodeIndex__12XZoneNetworkP13EXGeoPathLinkP13EXGeoPathNode
// 0x800C05C4, 56 bytes: XZoneNetwork::OtherNodeIndex(EXGeoPathLink *, EXGeoPathNode *)
struct EXGeoPathLink;
struct EXGeoPathNode;
struct S_v1;
struct XZoneNetwork;
struct EXGeoPathLink {
    unsigned short m_0;
    unsigned short m_2;
};
struct S_v1 {
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct XZoneNetwork {
    unsigned short OtherNodeIndex(EXGeoPathLink *, EXGeoPathNode *);
    char pad_0[0x4];
    unsigned long m_4;
};
unsigned short XZoneNetwork::OtherNodeIndex(EXGeoPathLink *a1, EXGeoPathNode *a2) {
    S_v1 *v1;
    long v2;
    unsigned short v3;
    unsigned long v4;
    char *v5;
    v2 = 0;
    v3 = a1->m_0;
    v1 = (S_v1 *)m_4;
    v5 = (char *)v1 + 76;
    v4 = v1->m_4C;
    if (v4) {
        v2 = (long)(v5 + v4);
    }
    if ((long)a2 != (long)(v2 + v3 * 40)) {
        return v3;
    }
    return a1->m_2;
}
