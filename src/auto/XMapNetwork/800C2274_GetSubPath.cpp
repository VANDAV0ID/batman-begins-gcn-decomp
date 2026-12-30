// @match GetSubPath__11XMapNetworkP14EXGeoSplitPathG7EXMapOn
// 0x800C2274, 60 bytes: XMapNetwork::GetSubPath(EXGeoSplitPath *, EXMapOn)
struct EXGeoSplitPath;
struct EXMapOn;
struct S_l8;
struct XMapNetwork;
struct EXGeoSplitPath {
    long GetPath(int) const;
};
struct EXMapOn {
    unsigned short m_0;
    char pad_2[0x2];
};
struct S_l8 {
    short m_0;
    char pad_2[0x6];
};
struct XMapNetwork {
    static long GetSubPath(EXGeoSplitPath *, EXMapOn);
};
long XMapNetwork::GetSubPath(EXGeoSplitPath *a1, EXMapOn a2) {
    S_l8 l8;
    long ret;
    l8.m_0 = a2.m_0;
    if (a1) {
        ret = a1->GetPath(*(unsigned char *)((char *)&l8 + 1));
    } else {
        ret = 0;
    }
    return ret;
}
