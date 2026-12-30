// @match GetMapNetwork__9XMapRoute
// 0x800C4854, 48 bytes: XMapRoute::GetMapNetwork(void)
struct XLevelNetwork;
struct XMapRoute;
struct XLevelNetwork {
    void MapNetwork(signed char);
};
struct XMapRoute {
    void GetMapNetwork(void);
    signed char m_0;
};
extern "C" char gLevelNetwork[];
void XMapRoute::GetMapNetwork(void) {
    ((XLevelNetwork *)gLevelNetwork)->MapNetwork(m_0);
}
