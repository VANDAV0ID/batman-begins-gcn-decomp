// @match _._16XTrigger_TR_Link
// 0x80313690, 32 bytes: XTrigger_TR_Link::~XTrigger_TR_Link(void)
struct XTrigger;
struct XTrigger_TR_Link;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_Link : XTrigger {
    ~XTrigger_TR_Link(void);
};
XTrigger_TR_Link::~XTrigger_TR_Link(void) {
}
