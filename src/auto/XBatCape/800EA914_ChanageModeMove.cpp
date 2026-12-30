// @match ChanageModeMove__8XBatCape
// 0x800EA914, 32 bytes: XBatCape::ChanageModeMove(void)
struct XBatCape;
struct XBatCape {
    void ChanageModeMove(void);
    void Tweak_Track_Reset(void);
};
void XBatCape::ChanageModeMove(void) {
    Tweak_Track_Reset();
}
