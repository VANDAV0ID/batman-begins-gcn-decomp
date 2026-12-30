// @match Suspend_DoUpdate__8XTrigger
// 0x801A3B0C, 8 bytes: XTrigger::Suspend_DoUpdate(void)
struct XTrigger;
struct XTrigger {
    long Suspend_DoUpdate(void);
};
long XTrigger::Suspend_DoUpdate(void) {
    return 1;
}
