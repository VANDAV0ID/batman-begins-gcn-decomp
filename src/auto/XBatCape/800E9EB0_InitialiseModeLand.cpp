// @match InitialiseModeLand__8XBatCape
// 0x800E9EB0, 40 bytes: XBatCape::InitialiseModeLand(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeLand(void);
    void ChangeAnimFallLand(long, signed char);
    char pad_0[0xA48];
    unsigned long m_A48;
};
void XBatCape::InitialiseModeLand(void) {
    ChangeAnimFallLand(m_A48, 1);
}
