// @match ReInitialiseLevel__13XLevelNetwork
// 0x800C2DDC, 92 bytes: XLevelNetwork::ReInitialiseLevel(void)
struct XLevelNetwork;
struct XMapNetwork;
struct XLevelNetwork {
    void ReInitialiseLevel(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct XMapNetwork {
    void ReInitialiseMap(void);
};
void XLevelNetwork::ReInitialiseLevel(void) {
    long v1;
    long v2;
    v1 = 0;
    if (v1 >= (long)m_8) {
        return;
    }
    v2 = 0;
    do {
        v1 = v1 + 1;
        ((XMapNetwork *)(m_C + v2))->ReInitialiseMap();
        v2 = v2 + 20;
    } while (v1 < (long)m_8);
}
