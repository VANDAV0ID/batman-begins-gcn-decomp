// @match ChangeModeDrop__8XBatCape
// 0x800EA9C0, 40 bytes: XBatCape::ChangeModeDrop(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeDrop(void);
    void ChangeAnimDrop(long, signed char);
};
void XBatCape::ChangeModeDrop(void) {
    ChangeAnimDrop(0, 0);
}
