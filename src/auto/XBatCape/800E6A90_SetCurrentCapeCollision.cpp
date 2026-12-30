// @match SetCurrentCapeCollision__8XBatCapeUl
// 0x800E6A90, 8 bytes: XBatCape::SetCurrentCapeCollision(unsigned long)
struct XBatCape;
struct XBatCape {
    void SetCurrentCapeCollision(unsigned long);
    char pad_0[0x518];
    unsigned long m_518;
};
void XBatCape::SetCurrentCapeCollision(unsigned long a1) {
    m_518 = a1;
}
