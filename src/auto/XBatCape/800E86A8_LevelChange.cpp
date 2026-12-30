// @match LevelChange__8XBatCape
// 0x800E86A8, 56 bytes: XBatCape::LevelChange(void)
struct XBatCape;
struct XBatCape {
    void LevelChange(void);
    void ResetMovement(signed char);
    void ResetForNewAnimation(void);
};
void XBatCape::LevelChange(void) {
    ResetMovement(1);
    ResetForNewAnimation();
}
