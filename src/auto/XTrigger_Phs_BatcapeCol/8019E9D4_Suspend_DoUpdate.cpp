// @match Suspend_DoUpdate__23XTrigger_Phs_BatcapeCol
// 0x8019E9D4, 36 bytes: XTrigger_Phs_BatcapeCol::Suspend_DoUpdate(void)
struct XTrigger_Phs_BatcapeCol;
struct XTrigger_Phs_BatcapeCol {
    long Suspend_DoUpdate(void);
    void UpdateCheck(void);
};
long XTrigger_Phs_BatcapeCol::Suspend_DoUpdate(void) {
    UpdateCheck();
    return 3;
}
