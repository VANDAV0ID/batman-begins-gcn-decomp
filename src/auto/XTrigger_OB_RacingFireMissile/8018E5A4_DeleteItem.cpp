// @match DeleteItem__29XTrigger_OB_RacingFireMissile
// 0x8018E5A4, 32 bytes: XTrigger_OB_RacingFireMissile::DeleteItem(void)
struct XTrigger;
struct XTrigger_OB_RacingFireMissile;
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_OB_RacingFireMissile {
    void DeleteItem(void);
};
void XTrigger_OB_RacingFireMissile::DeleteItem(void) {
    ((XTrigger *)this)->DeleteItem();
}
