// @match __11XMapNetwork
// 0x800C16F4, 56 bytes: XMapNetwork::XMapNetwork(void)
struct XMapNetwork;
struct XZoneNetwork;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XZoneNetwork *, XZoneNetwork *> {
    void Init(int, int);
};
struct XMapNetwork {
    XMapNetwork(void);
};
XMapNetwork::XMapNetwork(void) {
    ((EXDataArray<XZoneNetwork *, XZoneNetwork *> *)this)->Init(0, -1);
}
