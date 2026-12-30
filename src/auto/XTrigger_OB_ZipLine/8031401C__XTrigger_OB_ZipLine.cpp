// @match _._19XTrigger_OB_ZipLine
// 0x8031401C, 32 bytes: XTrigger_OB_ZipLine::~XTrigger_OB_ZipLine(void)
struct XTrigger;
struct XTrigger_OB_ZipLine;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_ZipLine : XTrigger {
    ~XTrigger_OB_ZipLine(void);
};
XTrigger_OB_ZipLine::~XTrigger_OB_ZipLine(void) {
}
