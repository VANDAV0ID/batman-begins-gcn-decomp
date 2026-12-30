// @match InitialiseModeDrop__8XBatCape
// 0x800EA998, 40 bytes: XBatCape::InitialiseModeDrop(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeDrop(void);
    void ChangeAnimDrop(long, signed char);
    char pad_0[0xA48];
    unsigned long m_A48;
};
void XBatCape::InitialiseModeDrop(void) {
    ChangeAnimDrop(m_A48, 1);
}
