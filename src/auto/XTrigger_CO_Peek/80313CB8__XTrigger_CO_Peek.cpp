// @match _._16XTrigger_CO_Peek
// 0x80313CB8, 32 bytes: XTrigger_CO_Peek::~XTrigger_CO_Peek(void)
struct XTrigger;
struct XTrigger_CO_Peek;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_CO_Peek : XTrigger {
    ~XTrigger_CO_Peek(void);
};
XTrigger_CO_Peek::~XTrigger_CO_Peek(void) {
}
