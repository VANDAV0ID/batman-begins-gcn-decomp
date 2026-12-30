// @match _._17XTrigger_TR_Timer
// 0x80313650, 32 bytes: XTrigger_TR_Timer::~XTrigger_TR_Timer(void)
struct XTrigger;
struct XTrigger_TR_Timer;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_Timer : XTrigger {
    ~XTrigger_TR_Timer(void);
};
XTrigger_TR_Timer::~XTrigger_TR_Timer(void) {
}
