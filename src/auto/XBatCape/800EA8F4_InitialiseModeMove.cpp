// @match InitialiseModeMove__8XBatCape
// 0x800EA8F4, 32 bytes: XBatCape::InitialiseModeMove(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeMove(void);
    void Tweak_Track_Init(void);
};
void XBatCape::InitialiseModeMove(void) {
    Tweak_Track_Init();
}
