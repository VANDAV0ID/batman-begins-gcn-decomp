// @match CallOneOffInit__8XBatCape
// 0x800E94F8, 32 bytes: XBatCape::CallOneOffInit(void)
struct XBatCape;
struct XBatCape {
    void CallOneOffInit(void);
    void OneOffInitialiseModeTrack(void);
};
void XBatCape::CallOneOffInit(void) {
    OneOffInitialiseModeTrack();
}
