// @match Active_DoUpdate__17XTrigger_Phs_Wind
// 0x8019E144, 36 bytes: XTrigger_Phs_Wind::Active_DoUpdate(void)
struct XTrigger_Phs_Wind;
struct XTrigger_Phs_Wind {
    long Active_DoUpdate(void);
    void TestForChanges(void);
};
long XTrigger_Phs_Wind::Active_DoUpdate(void) {
    TestForChanges();
    return 3;
}
