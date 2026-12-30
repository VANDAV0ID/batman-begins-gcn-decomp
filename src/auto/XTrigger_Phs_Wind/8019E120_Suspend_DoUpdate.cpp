// @match Suspend_DoUpdate__17XTrigger_Phs_Wind
// 0x8019E120, 36 bytes: XTrigger_Phs_Wind::Suspend_DoUpdate(void)
struct XTrigger_Phs_Wind;
struct XTrigger_Phs_Wind {
    long Suspend_DoUpdate(void);
    void TestForChanges(void);
};
long XTrigger_Phs_Wind::Suspend_DoUpdate(void) {
    TestForChanges();
    return 3;
}
