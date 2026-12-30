// @match FreeMap__11XMapNetwork
// 0x800C1F88, 140 bytes: XMapNetwork::FreeMap(void)
struct XMapNetwork;
struct XZoneNetwork;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<XZoneNetwork *, XZoneNetwork *> {
    void SetSize(int, int);
};
struct XMapNetwork {
    void FreeMap(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
    signed char m_10;
};
struct XZoneNetwork {
    ~XZoneNetwork(void);
};
void XMapNetwork::FreeMap(void) {
    long v1;
    unsigned long v3;
    v1 = 0;
    while (v1 < (long)m_8) {
        v3 = At(m_C, v1);
        if (v3) {
            delete (XZoneNetwork *)v3;
            At(m_C, v1) = 0;
        }
        v1 = v1 + 1;
    }
    ((EXDataArray<XZoneNetwork *, XZoneNetwork *> *)this)->SetSize(0, -1);
    m_10 = -1;
}
