// @match _._19XTrigger_TR_Visible
// 0x803137F0, 32 bytes: XTrigger_TR_Visible::~XTrigger_TR_Visible(void)
struct XTrigger;
struct XTrigger_TR_Visible;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_Visible : XTrigger {
    ~XTrigger_TR_Visible(void);
};
XTrigger_TR_Visible::~XTrigger_TR_Visible(void) {
}
