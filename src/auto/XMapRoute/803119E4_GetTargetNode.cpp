// @match GetTargetNode__9XMapRoute
// 0x803119E4, 40 bytes: XMapRoute::GetTargetNode(void)
struct XMapRoute;
struct XMapRoute {
    void GetTargetNode(void);
    void GetNode(unsigned long, unsigned long);
    char pad_0[0x28];
    unsigned long m_28;
    unsigned long m_2C;
};
void XMapRoute::GetTargetNode(void) {
    GetNode(m_28, m_2C);
}
