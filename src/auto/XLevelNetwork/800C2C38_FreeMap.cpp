// @match FreeMap__13XLevelNetworkSc
// 0x800C2C38, 36 bytes: XLevelNetwork::FreeMap(signed char)
struct XLevelNetwork;
struct XMapNetwork;
struct XLevelNetwork {
    void FreeMap(signed char);
    long MapNetwork(signed char);
};
struct XMapNetwork {
    void FreeMap(void);
};
void XLevelNetwork::FreeMap(signed char a1) {
    ((XMapNetwork *)MapNetwork(a1))->FreeMap();
}
