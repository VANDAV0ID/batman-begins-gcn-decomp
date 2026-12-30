// @match UpdateModeMove__8XBatCape
// 0x800EA8D4, 32 bytes: XBatCape::UpdateModeMove(void)
struct XBatCape;
struct XBatCape {
    void UpdateModeMove(void);
    void Tweak_Track_Update(void);
};
void XBatCape::UpdateModeMove(void) {
    Tweak_Track_Update();
}
