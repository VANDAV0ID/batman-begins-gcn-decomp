// @match _._19XTrigger_OB_Rotator
// 0x80313F5C, 32 bytes: XTrigger_OB_Rotator::~XTrigger_OB_Rotator(void)
struct XTrigger;
struct XTrigger_OB_Rotator;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_Rotator : XTrigger {
    ~XTrigger_OB_Rotator(void);
};
XTrigger_OB_Rotator::~XTrigger_OB_Rotator(void) {
}
