// @match DeleteItem__23XTrigger_OB_RachelTimer
// 0x8018F4B8, 32 bytes: XTrigger_OB_RachelTimer::DeleteItem(void)
struct XTrigger;
struct XTrigger_OB_RachelTimer;
struct XTrigger {
    void DeleteItem(void);
};
struct XTrigger_OB_RachelTimer {
    void DeleteItem(void);
};
void XTrigger_OB_RachelTimer::DeleteItem(void) {
    ((XTrigger *)this)->DeleteItem();
}
