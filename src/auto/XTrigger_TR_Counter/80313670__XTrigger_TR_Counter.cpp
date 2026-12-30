// @match _._19XTrigger_TR_Counter
// 0x80313670, 32 bytes: XTrigger_TR_Counter::~XTrigger_TR_Counter(void)
struct XTrigger;
struct XTrigger_TR_Counter;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_Counter : XTrigger {
    ~XTrigger_TR_Counter(void);
};
XTrigger_TR_Counter::~XTrigger_TR_Counter(void) {
}
