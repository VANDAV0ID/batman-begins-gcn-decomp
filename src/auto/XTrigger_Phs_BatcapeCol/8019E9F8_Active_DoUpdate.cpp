// @match Active_DoUpdate__23XTrigger_Phs_BatcapeCol
// 0x8019E9F8, 36 bytes: XTrigger_Phs_BatcapeCol::Active_DoUpdate(void)
struct XTrigger_Phs_BatcapeCol;
struct XTrigger_Phs_BatcapeCol {
    long Active_DoUpdate(void);
    void UpdateCheck(void);
};
long XTrigger_Phs_BatcapeCol::Active_DoUpdate(void) {
    UpdateCheck();
    return 3;
}
