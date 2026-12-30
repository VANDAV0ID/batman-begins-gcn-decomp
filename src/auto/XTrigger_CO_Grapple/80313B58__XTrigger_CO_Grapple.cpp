// @match _._19XTrigger_CO_Grapple
// 0x80313B58, 32 bytes: XTrigger_CO_Grapple::~XTrigger_CO_Grapple(void)
struct XTrigger;
struct XTrigger_CO_Grapple;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_CO_Grapple : XTrigger {
    ~XTrigger_CO_Grapple(void);
};
XTrigger_CO_Grapple::~XTrigger_CO_Grapple(void) {
}
