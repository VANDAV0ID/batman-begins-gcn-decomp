// @match ChangeModeFallLand__8XBatCape
// 0x800E9ED8, 40 bytes: XBatCape::ChangeModeFallLand(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeFallLand(void);
    void ChangeAnimFallLand(long, signed char);
};
void XBatCape::ChangeModeFallLand(void) {
    ChangeAnimFallLand(0, 0);
}
