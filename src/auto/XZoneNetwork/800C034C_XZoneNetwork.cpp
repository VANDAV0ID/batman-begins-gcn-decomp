// @match __12XZoneNetworkP9EXGeoPathT1
// 0x800C034C, 100 bytes: XZoneNetwork::XZoneNetwork(EXGeoPath *, EXGeoPath *)
struct EXGeoPath;
struct XCrossPathInfo;
struct XZoneCollisionLink;
struct XZoneLink;
struct XZoneNetwork;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XCrossPathInfo, XCrossPathInfo &> {
    EXArray(void);
    long m_0[1];
};
template <> struct EXArray<XZoneCollisionLink, XZoneCollisionLink &> {
    EXArray(void);
    long m_0[1];
};
template <> struct EXArray<XZoneLink, XZoneLink &> {
    EXArray(void);
    long m_0[1];
};
struct XZoneNetwork {
    XZoneNetwork(EXGeoPath *, EXGeoPath *);
    void Initialise(void);
    char pad_0[0x4];
    EXGeoPath *m_4;
    EXGeoPath *m_8;
    EXArray<XZoneLink, XZoneLink &> m_C;
    char pad_10[0x10];
    EXArray<XCrossPathInfo, XCrossPathInfo &> m_20;
    char pad_24[0x10];
    EXArray<XZoneCollisionLink, XZoneCollisionLink &> m_34;
    char pad_38[0x10];
    unsigned long m_48;
};
XZoneNetwork::XZoneNetwork(EXGeoPath *a1, EXGeoPath *a2) {
    m_4 = a1;
    m_8 = a2;
    m_48 = 0;
    Initialise();
}
