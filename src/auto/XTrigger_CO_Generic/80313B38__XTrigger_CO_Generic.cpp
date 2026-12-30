// @match _._19XTrigger_CO_Generic
// 0x80313B38, 32 bytes: XTrigger_CO_Generic::~XTrigger_CO_Generic(void)
struct XTrigger;
struct XTrigger_CO_Generic;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_CO_Generic : XTrigger {
    ~XTrigger_CO_Generic(void);
};
XTrigger_CO_Generic::~XTrigger_CO_Generic(void) {
}
