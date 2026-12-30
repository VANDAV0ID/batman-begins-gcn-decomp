// @match ChangeModeIdle__8XBatCape
// 0x800EAF4C, 40 bytes: XBatCape::ChangeModeIdle(void)
struct XBatCape;
struct XBatCape {
    void ChangeModeIdle(void);
    void ChangeAnimIdle(long, signed char);
};
void XBatCape::ChangeModeIdle(void) {
    ChangeAnimIdle(0, 0);
}
