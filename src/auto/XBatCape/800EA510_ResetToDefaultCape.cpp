// @match ResetToDefaultCape__8XBatCape
// 0x800EA510, 76 bytes: XBatCape::ResetToDefaultCape(void)
struct XBatCape;
struct XBatCape {
    void ResetToDefaultCape(void);
    void SetNewCape(float, signed char, unsigned long, unsigned long);
    void ResetMovement(signed char);
};
void XBatCape::ResetToDefaultCape(void) {
    SetNewCape(0.0f, 1, 0, 0);
    ResetMovement(0);
}
