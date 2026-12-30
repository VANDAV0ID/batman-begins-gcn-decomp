// @match _._20XTrigger_CO_Pushable
// 0x80313B98, 32 bytes: XTrigger_CO_Pushable::~XTrigger_CO_Pushable(void)
struct XTrigger;
struct XTrigger_CO_Pushable;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_CO_Pushable : XTrigger {
    ~XTrigger_CO_Pushable(void);
};
XTrigger_CO_Pushable::~XTrigger_CO_Pushable(void) {
}
