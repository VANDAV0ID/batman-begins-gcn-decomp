// @match _._20XTrigger_TR_HelpText
// 0x80188280, 48 bytes: XTrigger_TR_HelpText::~XTrigger_TR_HelpText(void)
struct XTrigger;
struct XTrigger_TR_HelpText;
struct XTrigger {
    ~XTrigger(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
struct XTrigger_TR_HelpText : XTrigger {
    ~XTrigger_TR_HelpText(void);
    virtual void vf_00C(void);
};
XTrigger_TR_HelpText::~XTrigger_TR_HelpText(void) {
}
