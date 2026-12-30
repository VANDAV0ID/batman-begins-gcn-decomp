// @match __13XLevelNetwork
// 0x800C2B8C, 64 bytes: XLevelNetwork::XLevelNetwork(void)
struct XLevelNetwork;
struct XMapNetwork;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<XMapNetwork, XMapNetwork &> {
    EXArray(void);
    void SetSize(int, int);
};
struct XLevelNetwork : EXArray<XMapNetwork, XMapNetwork &> {
    XLevelNetwork(void);
};
XLevelNetwork::XLevelNetwork(void) {
    ((EXArray<XMapNetwork, XMapNetwork &> *)this)->SetSize(1, -1);
}
