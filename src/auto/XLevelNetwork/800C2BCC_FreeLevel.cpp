// @match FreeLevel__13XLevelNetwork
// 0x800C2BCC, 108 bytes: XLevelNetwork::FreeLevel(void)
struct XLevelNetwork;
struct XMapNetwork;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XMapNetwork, XMapNetwork &> {
    void SetSize(int, int);
};
struct XLevelNetwork {
    void FreeLevel(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XMapNetwork {
    void FreeMap(void);
};
void XLevelNetwork::FreeLevel(void) {
    long v1;
    long v2;
    v1 = 0;
    if (v1 < (long)m_8) {
        v2 = 0;
        while (v1 < (long)m_8) {
            v1 = v1 + 1;
            ((XMapNetwork *)(m_C + v2))->FreeMap();
            v2 = v2 + 20;
        }
    }
    ((EXArray<XMapNetwork, XMapNetwork &> *)this)->SetSize(0, 1);
}
