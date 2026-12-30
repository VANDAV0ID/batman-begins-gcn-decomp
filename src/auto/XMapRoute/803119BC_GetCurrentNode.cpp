// @match GetCurrentNode__9XMapRoute
// 0x803119BC, 40 bytes: XMapRoute::GetCurrentNode(void)
struct XMapRoute;
struct XMapRoute {
    void GetCurrentNode(void);
    void GetNode(unsigned long, unsigned long);
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x4];
    unsigned long m_10;
};
void XMapRoute::GetCurrentNode(void) {
    GetNode(m_8, m_10);
}
