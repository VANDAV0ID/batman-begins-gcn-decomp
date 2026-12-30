// @match _._18XTrigger_TR_LOSBox
// 0x80313890, 32 bytes: XTrigger_TR_LOSBox::~XTrigger_TR_LOSBox(void)
struct XTrigger;
struct XTrigger_TR_LOSBox;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_LOSBox : XTrigger {
    ~XTrigger_TR_LOSBox(void);
};
XTrigger_TR_LOSBox::~XTrigger_TR_LOSBox(void) {
}
