// @match _._19XTrigger_CO_Conceal
// 0x80313C18, 32 bytes: XTrigger_CO_Conceal::~XTrigger_CO_Conceal(void)
struct XTrigger;
struct XTrigger_CO_Conceal;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_CO_Conceal : XTrigger {
    ~XTrigger_CO_Conceal(void);
};
XTrigger_CO_Conceal::~XTrigger_CO_Conceal(void) {
}
