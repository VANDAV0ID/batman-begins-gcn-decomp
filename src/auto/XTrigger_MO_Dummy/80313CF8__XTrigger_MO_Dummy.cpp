// @match _._17XTrigger_MO_Dummy
// 0x80313CF8, 32 bytes: XTrigger_MO_Dummy::~XTrigger_MO_Dummy(void)
struct XTrigger;
struct XTrigger_MO_Dummy;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_MO_Dummy : XTrigger {
    ~XTrigger_MO_Dummy(void);
};
XTrigger_MO_Dummy::~XTrigger_MO_Dummy(void) {
}
