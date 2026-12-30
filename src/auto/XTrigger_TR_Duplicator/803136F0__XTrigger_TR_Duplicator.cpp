// @match _._22XTrigger_TR_Duplicator
// 0x803136F0, 32 bytes: XTrigger_TR_Duplicator::~XTrigger_TR_Duplicator(void)
struct XTrigger;
struct XTrigger_TR_Duplicator;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_Duplicator : XTrigger {
    ~XTrigger_TR_Duplicator(void);
};
XTrigger_TR_Duplicator::~XTrigger_TR_Duplicator(void) {
}
