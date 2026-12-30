// @match _._20XTrigger_TR_Distance
// 0x803135F0, 32 bytes: XTrigger_TR_Distance::~XTrigger_TR_Distance(void)
struct XTrigger;
struct XTrigger_TR_Distance;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_Distance : XTrigger {
    ~XTrigger_TR_Distance(void);
};
XTrigger_TR_Distance::~XTrigger_TR_Distance(void) {
}
