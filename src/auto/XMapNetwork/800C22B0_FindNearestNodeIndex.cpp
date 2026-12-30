// @match FindNearestNodeIndex__11XMapNetworkP8EXVectorflScRlUlP9XMapRouteUl
// 0x800C22B0, 224 bytes: XMapNetwork::FindNearestNodeIndex(EXVector *, float, long, signed char, long &, unsigned long, XMapRoute *, unsigned long)
struct EXVector;
struct XItemEnv;
struct XMapNetwork;
struct XMapRoute;
struct XZoneNetwork;
struct XItemEnv {
    long GetZoneOn(signed char, EXVector &);
    long m_0[4];
};
struct XMapNetwork {
    long FindNearestNodeIndex(EXVector *, float, long, signed char, long &, unsigned long, XMapRoute *, unsigned long);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    signed char m_10;
};
struct XZoneNetwork {
    long FindNearestNodeIndex(EXVector *, float, long, signed char, unsigned long, XMapRoute *, unsigned long);
};
extern "C" XItemEnv gTheItemEnv;
long XMapNetwork::FindNearestNodeIndex(EXVector *a1, float a2, long a3, signed char a4, long &a5, unsigned long a6, XMapRoute *a7, unsigned long a8) {
    long v1;
    unsigned long v2;
    short v3;
    XZoneNetwork *v4;
    long v5;
    v1 = a3;
    v2 = *(unsigned long *)(char *)&a5;
    v3 = (short)gTheItemEnv.GetZoneOn(m_10, *(EXVector *)a1);
    if (v3 != *(unsigned long *)(char *)&a5) {
        v2 = v3;
        v1 = -1;
    }
    if ((long)v2 < (long)m_8 && (long)v2 >= 0) {
        v4 = (XZoneNetwork *)*(unsigned long *)((char *)m_C + (v2 << 2));
        if (v4) {
            v5 = v4->FindNearestNodeIndex(a1, a2, v1, a4, a6, a7, a8);
            if (v5 < 0) {
                return v5;
            }
            *(unsigned long *)(char *)&a5 = v2;
            return v5;
        }
    }
    return -1;
}
